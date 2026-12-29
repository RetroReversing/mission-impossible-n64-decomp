#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 huftBuild();
s32 inflateCodes();
extern char inflateLengthBase[];
extern char inflateLengthExtra[];
extern char inflateDistBase[];
extern char inflateDistExtra[];
extern s32 inflateLitTree;
extern s32 inflateCodeLengths[];
extern s32 inflateDistTree;
extern s32 inflateLitBits;
extern s32 inflateDistBits;

/* Builds the fixed Huffman tables from RFC 1951 (once) and decodes a block with them. */
s32 inflateFixed(void) {
    s32 i;

    if (inflateLitTree == 0) {
        for (i = 0; i < 144; i++) {
            inflateCodeLengths[i] = 8;
        }
        for (; i < 256; i++) {
            inflateCodeLengths[i] = 9;
        }
        for (; i < 280; i++) {
            inflateCodeLengths[i] = 7;
        }
        for (; i < 288; i++) {
            inflateCodeLengths[i] = 8;
        }
        inflateLitBits = 7;
        if ((i = huftBuild(inflateCodeLengths, 288, 257, inflateLengthBase, inflateLengthExtra, &inflateLitTree, &inflateLitBits, 1)) != 0) {
            inflateLitTree = 0;
            return i;
        }
        for (i = 0; i < 30; i++) {
            inflateCodeLengths[i] = 5;
        }
        inflateDistBits = 5;
        if ((i = huftBuild(inflateCodeLengths, 30, 0, inflateDistBase, inflateDistExtra, &inflateDistTree, &inflateDistBits, 1)) > 1) {
            inflateLitTree = 0;
            return i;
        }
    }
    return inflateCodes(inflateLitTree, inflateDistTree, inflateLitBits, inflateDistBits) != 0;
}
