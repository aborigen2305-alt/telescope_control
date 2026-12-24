/*******************************************************************************
 * Size: 14 px
 * Bpp: 1
 * Opts: --bpp 1 --size 14 --no-compress --stride 1 --align 1 --font Tahoma.ttf --symbols АБВГҐДЕЄЖЗИІЇЙКЛМНОПРСТУФХЦЧШЩЬЮЯабвгґдеєжзиіїйклмнопрстуфхцчшщьюя!@#$%^&*~\|./?,:"'[]{}<>()+=-_№1234567890QWERTYUIOPLKJHGFDSAZXCVBNMqwertyuioplkjhgfdsazxcvbnm --font fa-solid-900.ttf --range 63423,63424,63012,63339,63449,9732,127760,128472,8635,61500,61531,128339,61555,61552,129517,62022,63620,63372,63327,63113,62824,62405,128515,128267,62017-62020,61956,61957 --format lvgl -o font_ua_14.c
 ******************************************************************************/

#ifdef __has_include
    #if __has_include("lvgl.h")
        #ifndef LV_LVGL_H_INCLUDE_SIMPLE
            #define LV_LVGL_H_INCLUDE_SIMPLE
        #endif
    #endif
#endif

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif



#ifndef FONT_UA_14
#define FONT_UA_14 1
#endif

#if FONT_UA_14

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0021 "!" */
    0xfe, 0x40,

    /* U+0022 "\"" */
    0xbb, 0x99,

    /* U+0023 "#" */
    0x12, 0x12, 0x7f, 0x24, 0x24, 0x24, 0xfe, 0x48,
    0x48, 0x48,

    /* U+0024 "$" */
    0x10, 0x47, 0xe5, 0x93, 0x47, 0x85, 0x16, 0x5f,
    0x84, 0x10, 0x40,

    /* U+0025 "%" */
    0x70, 0x88, 0x88, 0x89, 0x8, 0x90, 0x8a, 0x67,
    0x29, 0x4, 0x90, 0xc9, 0x8, 0x91, 0x86,

    /* U+0026 "&" */
    0x38, 0x11, 0x4, 0x41, 0x10, 0x39, 0x16, 0x48,
    0xd2, 0x18, 0xc7, 0x1f, 0x20,

    /* U+0027 "'" */
    0xf0,

    /* U+0028 "(" */
    0x36, 0x4c, 0x88, 0x88, 0x88, 0xc4, 0x62,

    /* U+0029 ")" */
    0x46, 0x23, 0x11, 0x11, 0x11, 0x32, 0x6c,

    /* U+002A "*" */
    0x11, 0xac, 0xe1, 0xcd, 0x62, 0x0,

    /* U+002B "+" */
    0x8, 0x8, 0x8, 0xff, 0x8, 0x8, 0x8, 0x8,

    /* U+002C "," */
    0x2d, 0xa4,

    /* U+002D "-" */
    0xf0,

    /* U+002E "." */
    0xc0,

    /* U+002F "/" */
    0x8, 0xc4, 0x23, 0x10, 0x8c, 0x42, 0x11, 0x8,
    0x0,

    /* U+0030 "0" */
    0x79, 0x28, 0x61, 0x86, 0x18, 0x61, 0x49, 0xe0,

    /* U+0031 "1" */
    0x27, 0x8, 0x42, 0x10, 0x84, 0x27, 0xc0,

    /* U+0032 "2" */
    0xfa, 0x30, 0x41, 0xc, 0x21, 0x18, 0xc3, 0xf0,

    /* U+0033 "3" */
    0xfa, 0x10, 0x43, 0x30, 0x10, 0x41, 0x8f, 0xe0,

    /* U+0034 "4" */
    0x4, 0xc, 0x14, 0x24, 0x44, 0xff, 0x4, 0x4,
    0x4, 0x4,

    /* U+0035 "5" */
    0x7d, 0x4, 0x1e, 0xc, 0x10, 0x41, 0x8b, 0xe0,

    /* U+0036 "6" */
    0x39, 0x8, 0x3e, 0x8e, 0x18, 0x61, 0x49, 0xe0,

    /* U+0037 "7" */
    0xfc, 0x10, 0x82, 0x18, 0x43, 0x8, 0x61, 0x0,

    /* U+0038 "8" */
    0x7a, 0x18, 0x71, 0x7b, 0x78, 0x61, 0xcd, 0xe0,

    /* U+0039 "9" */
    0x7b, 0x28, 0x61, 0xc5, 0xf0, 0x42, 0x9, 0xc0,

    /* U+003A ":" */
    0xc3,

    /* U+003C "<" */
    0x1, 0x7, 0x1c, 0x70, 0xc0, 0x70, 0x1c, 0x7,

    /* U+003D "=" */
    0xff, 0x0, 0x0, 0xff,

    /* U+003E ">" */
    0x0, 0xc0, 0x30, 0xc, 0x3, 0xc, 0x70, 0xc0,

    /* U+003F "?" */
    0xfa, 0x10, 0x41, 0x8, 0xc2, 0x8, 0x0, 0x80,

    /* U+0040 "@" */
    0x1f, 0x4, 0x19, 0x3d, 0x4c, 0x99, 0x13, 0x22,
    0x64, 0x4c, 0x89, 0x4f, 0xc4, 0x0, 0x7c, 0x0,

    /* U+0041 "A" */
    0x18, 0x1c, 0x34, 0x24, 0x26, 0x62, 0x7e, 0x43,
    0xc1, 0x81,

    /* U+0042 "B" */
    0xf9, 0xa, 0x14, 0x2f, 0x90, 0xe0, 0xc1, 0x87,
    0xf0,

    /* U+0043 "C" */
    0x3e, 0x63, 0xc0, 0x80, 0x80, 0x80, 0x80, 0xc0,
    0x63, 0x3e,

    /* U+0044 "D" */
    0xf8, 0x86, 0x82, 0x81, 0x81, 0x81, 0x81, 0x82,
    0x86, 0xf8,

    /* U+0045 "E" */
    0xfe, 0x8, 0x20, 0xfe, 0x8, 0x20, 0x83, 0xf0,

    /* U+0046 "F" */
    0xfe, 0x8, 0x20, 0xfe, 0x8, 0x20, 0x82, 0x0,

    /* U+0047 "G" */
    0x3e, 0x61, 0xc0, 0x80, 0x80, 0x8f, 0x81, 0xc1,
    0x61, 0x3e,

    /* U+0048 "H" */
    0x83, 0x6, 0xc, 0x1f, 0xf0, 0x60, 0xc1, 0x83,
    0x4,

    /* U+0049 "I" */
    0xf4, 0x44, 0x44, 0x44, 0x4f,

    /* U+004A "J" */
    0x38, 0x42, 0x10, 0x84, 0x21, 0xf, 0x80,

    /* U+004B "K" */
    0x85, 0x12, 0x45, 0x8e, 0x14, 0x2c, 0x4c, 0x8d,
    0xc,

    /* U+004C "L" */
    0x82, 0x8, 0x20, 0x82, 0x8, 0x20, 0x83, 0xf0,

    /* U+004D "M" */
    0xc1, 0xe0, 0xe8, 0xb6, 0x59, 0x4c, 0xe6, 0x23,
    0x1, 0x80, 0xc0, 0x40,

    /* U+004E "N" */
    0xc3, 0xc6, 0x8d, 0x99, 0x33, 0x62, 0xc7, 0x87,
    0xc,

    /* U+004F "O" */
    0x3e, 0x31, 0xb0, 0x70, 0x18, 0xc, 0x6, 0x3,
    0x83, 0x63, 0x1f, 0x0,

    /* U+0050 "P" */
    0xfa, 0x38, 0x61, 0x8f, 0xc8, 0x20, 0x82, 0x0,

    /* U+0051 "Q" */
    0x3e, 0x31, 0xb0, 0x70, 0x18, 0xc, 0x6, 0x3,
    0x83, 0x63, 0x1f, 0x1, 0x0, 0xc0, 0x38,

    /* U+0052 "R" */
    0xf8, 0x8c, 0x84, 0x84, 0x8c, 0xf0, 0x98, 0x8c,
    0x84, 0x86,

    /* U+0053 "S" */
    0x7d, 0x86, 0x4, 0x7, 0x83, 0x80, 0x81, 0x86,
    0xf8,

    /* U+0054 "T" */
    0xff, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8,
    0x8, 0x8,

    /* U+0055 "U" */
    0x83, 0x6, 0xc, 0x18, 0x30, 0x60, 0xc1, 0xc6,
    0xf8,

    /* U+0056 "V" */
    0xc1, 0xc1, 0x43, 0x62, 0x26, 0x24, 0x34, 0x1c,
    0x18, 0x18,

    /* U+0057 "W" */
    0xc2, 0x14, 0x61, 0x47, 0x14, 0x53, 0x65, 0x22,
    0x92, 0x29, 0xa2, 0x8e, 0x38, 0xc1, 0xc,

    /* U+0058 "X" */
    0xc3, 0x62, 0x24, 0x3c, 0x18, 0x18, 0x3c, 0x24,
    0x42, 0xc3,

    /* U+0059 "Y" */
    0x83, 0x8d, 0x11, 0x43, 0x82, 0x4, 0x8, 0x10,
    0x20,

    /* U+005A "Z" */
    0xfe, 0xc, 0x30, 0x41, 0x86, 0x8, 0x30, 0xc1,
    0xfc,

    /* U+005B "[" */
    0xf2, 0x49, 0x24, 0x92, 0x49, 0xc0,

    /* U+005C "\\" */
    0x41, 0x4, 0x18, 0x20, 0x83, 0x4, 0x10, 0x40,
    0x82, 0x8,

    /* U+005D "]" */
    0xe4, 0x92, 0x49, 0x24, 0x93, 0xc0,

    /* U+005E "^" */
    0x8, 0x18, 0x34, 0x26, 0x42, 0xc1,

    /* U+005F "_" */
    0xff,

    /* U+0061 "a" */
    0xfa, 0x10, 0x5f, 0xc6, 0x18, 0xdd,

    /* U+0062 "b" */
    0x82, 0x8, 0x3e, 0xce, 0x18, 0x61, 0x86, 0x2f,
    0x0,

    /* U+0063 "c" */
    0x3d, 0x18, 0x20, 0x82, 0x4, 0x4f,

    /* U+0064 "d" */
    0x4, 0x10, 0x4f, 0x46, 0x18, 0x61, 0x87, 0x37,
    0xc0,

    /* U+0065 "e" */
    0x38, 0x8a, 0x17, 0xf8, 0x10, 0x10, 0x9e,

    /* U+0066 "f" */
    0x3a, 0x11, 0xe4, 0x21, 0x8, 0x42, 0x10,

    /* U+0067 "g" */
    0x3d, 0x18, 0x61, 0x86, 0x1c, 0x5f, 0x4, 0x37,
    0x80,

    /* U+0068 "h" */
    0x82, 0x8, 0x2e, 0xc6, 0x18, 0x61, 0x86, 0x18,
    0x40,

    /* U+0069 "i" */
    0xbf, 0xc0,

    /* U+006A "j" */
    0x10, 0x31, 0x11, 0x11, 0x11, 0x11, 0xe0,

    /* U+006B "k" */
    0x82, 0x8, 0x22, 0x92, 0x8e, 0x28, 0xb2, 0x68,
    0xc0,

    /* U+006C "l" */
    0xff, 0xe0,

    /* U+006D "m" */
    0xf3, 0x66, 0x62, 0x31, 0x18, 0x8c, 0x46, 0x23,
    0x11,

    /* U+006E "n" */
    0xbb, 0x18, 0x61, 0x86, 0x18, 0x61,

    /* U+006F "o" */
    0x38, 0x8a, 0xc, 0x18, 0x30, 0x51, 0x1c,

    /* U+0070 "p" */
    0xfb, 0x38, 0x61, 0x86, 0x18, 0xbc, 0x82, 0x8,
    0x0,

    /* U+0071 "q" */
    0x3d, 0x18, 0x61, 0x86, 0x1c, 0xdf, 0x4, 0x10,
    0x40,

    /* U+0072 "r" */
    0xbc, 0x88, 0x88, 0x88,

    /* U+0073 "s" */
    0x7c, 0x61, 0xc3, 0x86, 0x3e,

    /* U+0074 "t" */
    0x42, 0x3e, 0x84, 0x21, 0x8, 0x41, 0xc0,

    /* U+0075 "u" */
    0x86, 0x18, 0x61, 0x86, 0x18, 0xdd,

    /* U+0076 "v" */
    0xc6, 0x89, 0x13, 0x62, 0x85, 0xe, 0x8,

    /* U+0077 "w" */
    0xc4, 0x53, 0x14, 0xed, 0x2a, 0x72, 0x8c, 0xa3,
    0x18, 0xc4,

    /* U+0078 "x" */
    0xc6, 0xd8, 0xa1, 0xc3, 0x85, 0x13, 0x63,

    /* U+0079 "y" */
    0xc6, 0x89, 0x13, 0x62, 0x85, 0xe, 0x8, 0x30,
    0x40, 0x80,

    /* U+007A "z" */
    0xfc, 0x31, 0x84, 0x21, 0x8c, 0x3f,

    /* U+007B "{" */
    0x19, 0x8, 0x42, 0x11, 0x10, 0x61, 0x8, 0x42,
    0xc,

    /* U+007C "|" */
    0xff, 0xfc,

    /* U+007D "}" */
    0xc0, 0x82, 0x8, 0x20, 0x81, 0x3, 0x30, 0x82,
    0x8, 0x23, 0x0,

    /* U+007E "~" */
    0x71, 0x91, 0x89, 0x8e,

    /* U+0404 "Є" */
    0x3e, 0x61, 0xc0, 0x80, 0xfc, 0x80, 0x80, 0xc0,
    0x61, 0x3e,

    /* U+0406 "І" */
    0xf4, 0x44, 0x44, 0x44, 0x4f,

    /* U+0407 "Ї" */
    0xa0, 0x74, 0x92, 0x49, 0x2e,

    /* U+0410 "А" */
    0x18, 0x1c, 0x34, 0x24, 0x26, 0x62, 0x7e, 0x43,
    0xc1, 0x81,

    /* U+0411 "Б" */
    0xfd, 0x2, 0x4, 0xf, 0xd0, 0xe0, 0xc1, 0x87,
    0xf0,

    /* U+0412 "В" */
    0xf9, 0xa, 0x14, 0x2f, 0x90, 0xe0, 0xc1, 0x87,
    0xf0,

    /* U+0413 "Г" */
    0xfe, 0x8, 0x20, 0x82, 0x8, 0x20, 0x82, 0x0,

    /* U+0414 "Д" */
    0x1f, 0x8, 0x84, 0x42, 0x23, 0x11, 0x8, 0x84,
    0xc2, 0x41, 0x7f, 0xe0, 0x30, 0x10,

    /* U+0415 "Е" */
    0xfe, 0x8, 0x20, 0xfe, 0x8, 0x20, 0x83, 0xf0,

    /* U+0416 "Ж" */
    0x62, 0x31, 0x93, 0x4, 0x90, 0x34, 0x80, 0xf8,
    0x5, 0x40, 0x49, 0x6, 0x4c, 0x62, 0x32, 0x10,
    0x80,

    /* U+0417 "З" */
    0xfa, 0x10, 0x43, 0x38, 0x30, 0x41, 0x8f, 0xe0,

    /* U+0418 "И" */
    0x83, 0xe, 0x3c, 0x59, 0x36, 0x68, 0xf1, 0xc3,
    0x4,

    /* U+0419 "Й" */
    0x44, 0x88, 0xe0, 0x8, 0x30, 0xe3, 0xc5, 0x93,
    0x66, 0x8f, 0x1c, 0x30, 0x40,

    /* U+041A "К" */
    0x8f, 0x12, 0x45, 0x8e, 0x16, 0x26, 0x44, 0x8d,
    0xc,

    /* U+041B "Л" */
    0x3f, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21,
    0x41, 0xc1,

    /* U+041C "М" */
    0xc1, 0xe0, 0xe8, 0xb6, 0x59, 0x4c, 0xe6, 0x23,
    0x1, 0x80, 0xc0, 0x40,

    /* U+041D "Н" */
    0x83, 0x6, 0xc, 0x1f, 0xf0, 0x60, 0xc1, 0x83,
    0x4,

    /* U+041E "О" */
    0x3e, 0x31, 0xb0, 0x70, 0x18, 0xc, 0x6, 0x3,
    0x83, 0x63, 0x1f, 0x0,

    /* U+041F "П" */
    0xff, 0x6, 0xc, 0x18, 0x30, 0x60, 0xc1, 0x83,
    0x4,

    /* U+0420 "Р" */
    0xfa, 0x38, 0x61, 0x8f, 0xc8, 0x20, 0x82, 0x0,

    /* U+0421 "С" */
    0x3e, 0x63, 0xc0, 0x80, 0x80, 0x80, 0x80, 0xc0,
    0x63, 0x3e,

    /* U+0422 "Т" */
    0xff, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8,
    0x8, 0x8,

    /* U+0423 "У" */
    0xc1, 0x42, 0x62, 0x26, 0x34, 0x1c, 0x18, 0x8,
    0x10, 0x70,

    /* U+0424 "Ф" */
    0x8, 0x1f, 0x12, 0x51, 0x18, 0x8c, 0x46, 0x22,
    0x92, 0x3e, 0x4, 0x0,

    /* U+0425 "Х" */
    0xc3, 0x62, 0x24, 0x3c, 0x18, 0x18, 0x3c, 0x24,
    0x42, 0xc3,

    /* U+0426 "Ц" */
    0x82, 0x82, 0x82, 0x82, 0x82, 0x82, 0x82, 0x82,
    0x82, 0xff, 0x1, 0x1,

    /* U+0427 "Ч" */
    0x83, 0x6, 0xc, 0x1c, 0x2f, 0xc0, 0x81, 0x2,
    0x4,

    /* U+0428 "Ш" */
    0x84, 0x30, 0x86, 0x10, 0xc2, 0x18, 0x43, 0x8,
    0x61, 0xc, 0x21, 0x84, 0x3f, 0xfc,

    /* U+0429 "Щ" */
    0x84, 0x28, 0x42, 0x84, 0x28, 0x42, 0x84, 0x28,
    0x42, 0x84, 0x28, 0x42, 0x84, 0x2f, 0xff, 0x0,
    0x10, 0x1,

    /* U+042C "Ь" */
    0x81, 0x2, 0x4, 0xf, 0xd0, 0xe0, 0xc1, 0x87,
    0xf0,

    /* U+042E "Ю" */
    0x87, 0xc8, 0xc6, 0x98, 0x39, 0x1, 0xf0, 0x19,
    0x1, 0x90, 0x19, 0x83, 0x8c, 0x68, 0x7c,

    /* U+042F "Я" */
    0x3e, 0xc5, 0xa, 0x16, 0x27, 0xcc, 0x91, 0x43,
    0x84,

    /* U+0430 "а" */
    0xfa, 0x10, 0x5f, 0xc6, 0x18, 0xdd,

    /* U+0431 "б" */
    0x3e, 0xc2, 0x5, 0xcc, 0x50, 0x60, 0xc1, 0x82,
    0x88, 0xe0,

    /* U+0432 "в" */
    0xfa, 0x28, 0xbe, 0x86, 0x18, 0x7e,

    /* U+0433 "г" */
    0xfc, 0x21, 0x8, 0x42, 0x10,

    /* U+0434 "д" */
    0x3e, 0x44, 0x89, 0x16, 0x28, 0x50, 0xff, 0x83,
    0x4,

    /* U+0435 "е" */
    0x38, 0x8a, 0x17, 0xf8, 0x10, 0x10, 0x9e,

    /* U+0436 "ж" */
    0xc9, 0xa4, 0x9a, 0xc5, 0x43, 0xe1, 0x51, 0x25,
    0x13,

    /* U+0437 "з" */
    0x78, 0x10, 0x4e, 0x4, 0x18, 0x5e,

    /* U+0438 "и" */
    0x86, 0x39, 0xe5, 0xa7, 0x9c, 0x61,

    /* U+0439 "й" */
    0x49, 0x23, 0x0, 0x86, 0x39, 0xe5, 0xa7, 0x9c,
    0x61,

    /* U+043A "к" */
    0x9a, 0x4b, 0x38, 0xb2, 0x49, 0xa3,

    /* U+043B "л" */
    0x3e, 0x44, 0x89, 0x12, 0x24, 0x58, 0xe1,

    /* U+043C "м" */
    0xc7, 0x8f, 0xbd, 0x5b, 0xb2, 0x60, 0xc1,

    /* U+043D "н" */
    0x86, 0x18, 0x7f, 0x86, 0x18, 0x61,

    /* U+043E "о" */
    0x38, 0x8a, 0xc, 0x18, 0x30, 0x51, 0x1c,

    /* U+043F "п" */
    0xfe, 0x18, 0x61, 0x86, 0x18, 0x61,

    /* U+0440 "р" */
    0xfb, 0x38, 0x61, 0x86, 0x18, 0xbc, 0x82, 0x8,
    0x0,

    /* U+0441 "с" */
    0x3d, 0x18, 0x20, 0x82, 0x4, 0x4f,

    /* U+0442 "т" */
    0xfc, 0x41, 0x4, 0x10, 0x41, 0x4,

    /* U+0443 "у" */
    0xc6, 0x89, 0x13, 0x62, 0x85, 0xe, 0x8, 0x30,
    0x40, 0x80,

    /* U+0444 "ф" */
    0x8, 0x4, 0x2, 0xf, 0xe4, 0x9c, 0x46, 0x23,
    0x11, 0x88, 0xe4, 0x9f, 0xc1, 0x0, 0x80, 0x40,

    /* U+0445 "х" */
    0xc6, 0xd8, 0xa1, 0xc3, 0x85, 0x13, 0x63,

    /* U+0446 "ц" */
    0x85, 0xa, 0x14, 0x28, 0x50, 0xa1, 0x7f, 0x2,
    0x4,

    /* U+0447 "ч" */
    0x86, 0x18, 0x61, 0x7c, 0x10, 0x41,

    /* U+0448 "ш" */
    0x88, 0xc4, 0x62, 0x31, 0x18, 0x8c, 0x46, 0x23,
    0xff,

    /* U+0449 "щ" */
    0x88, 0xa2, 0x28, 0x8a, 0x22, 0x88, 0xa2, 0x28,
    0x8b, 0xff, 0x0, 0x40, 0x10,

    /* U+044C "ь" */
    0x82, 0x8, 0x3e, 0x86, 0x18, 0x7e,

    /* U+044E "ю" */
    0x8f, 0x4c, 0xa4, 0x3e, 0x19, 0xc, 0x86, 0x25,
    0x1e,

    /* U+044F "я" */
    0x3e, 0x85, 0xa, 0x13, 0xe6, 0x58, 0xa1,

    /* U+0454 "є" */
    0x3d, 0x18, 0x3e, 0x82, 0x4, 0x4f,

    /* U+0456 "і" */
    0xbf, 0xc0,

    /* U+0457 "ї" */
    0x90, 0x44, 0x44, 0x44, 0x44,

    /* U+0490 "Ґ" */
    0x4, 0x10, 0x7f, 0x82, 0x8, 0x20, 0x82, 0x8,
    0x20, 0x80,

    /* U+0491 "ґ" */
    0x8, 0x7f, 0x8, 0x42, 0x10, 0x84, 0x0,

    /* U+2116 "№" */
    0xc2, 0x7b, 0x8a, 0x1a, 0x28, 0x6c, 0xa1, 0x92,
    0x86, 0x69, 0xe8, 0xa0, 0x23, 0x80, 0x86, 0x7a,
    0x18, 0x0,

    /* U+21BB "↻" */
    0x0, 0x18, 0x7c, 0xcf, 0xf6, 0xe0, 0xf6, 0x1f,
    0xe0, 0xff, 0x0, 0x18, 0x0, 0xc0, 0x3, 0x0,
    0x1c, 0x30, 0x7f, 0x80, 0xf8, 0x0,

    /* U+2604 "☄" */
    0x0, 0x4, 0x4, 0xf0, 0x7f, 0x83, 0xfe, 0x1f,
    0xf9, 0xff, 0xc6, 0x1f, 0xb0, 0x3e, 0xd8, 0xf3,
    0x3, 0xcc, 0x4e, 0x38, 0x30, 0x71, 0xc0, 0xfe,
    0x1, 0xe0, 0x0,

    /* U+F03C "" */
    0xff, 0xff, 0xff, 0x0, 0x8, 0x7f, 0xc7, 0xfe,
    0x0, 0xe0, 0xc, 0x7f, 0x87, 0xf0, 0x0, 0xff,
    0xff, 0xff,

    /* U+F05B "" */
    0x3, 0x0, 0x3e, 0x1, 0xfe, 0xc, 0xcc, 0x60,
    0x19, 0x80, 0x6f, 0x33, 0xfc, 0xcf, 0x60, 0x19,
    0x80, 0x63, 0x33, 0x7, 0xf8, 0xf, 0x80, 0xc,
    0x0,

    /* U+F070 "" */
    0xc0, 0x0, 0x18, 0xf8, 0x3, 0xff, 0x80, 0x78,
    0x70, 0xe, 0xe, 0xc, 0xdb, 0xc7, 0x9e, 0x71,
    0xe3, 0x9e, 0x38, 0x3f, 0xf, 0x7, 0x81, 0xe0,
    0xe0, 0x3f, 0x98, 0x3, 0xf1, 0x80, 0x0, 0x20,

    /* U+F073 "" */
    0x10, 0x87, 0xfe, 0xff, 0xff, 0xff, 0x0, 0xf,
    0xff, 0xff, 0xfd, 0x9b, 0xff, 0xff, 0xff, 0xd9,
    0xbd, 0x9b, 0xff, 0xff, 0xff,

    /* U+F204 "" */
    0x7, 0xe0, 0x3f, 0xfc, 0x70, 0xe, 0xee, 0x7,
    0xdf, 0x3, 0xdf, 0x3, 0xdf, 0x3, 0xce, 0x3,
    0x60, 0x6, 0x70, 0xc, 0x1f, 0xf8,

    /* U+F205 "" */
    0x1f, 0xf8, 0x7f, 0xfe, 0x7f, 0x8e, 0xff, 0x7,
    0xff, 0x7, 0xff, 0x7, 0xff, 0x7, 0x7f, 0x8e,
    0x7f, 0xfe, 0x1f, 0xf8,

    /* U+F241 "" */
    0x7f, 0xfc, 0xff, 0xfe, 0xc0, 0x6, 0xdf, 0xc7,
    0xdf, 0xc7, 0xdf, 0xc7, 0xc0, 0x6, 0xff, 0xfe,
    0x7f, 0xfc,

    /* U+F242 "" */
    0x7f, 0xfc, 0xff, 0xfe, 0xc0, 0x6, 0xdf, 0x7,
    0xdf, 0x7, 0xdf, 0x7, 0xc0, 0x6, 0xff, 0xfe,
    0x7f, 0xfc,

    /* U+F243 "" */
    0x7f, 0xfc, 0xff, 0xfe, 0xc0, 0x6, 0xd8, 0x7,
    0xd8, 0x7, 0xd8, 0x7, 0xc0, 0x6, 0xff, 0xfe,
    0x7f, 0xfc,

    /* U+F244 "" */
    0x7f, 0xfc, 0xff, 0xfe, 0xc0, 0x6, 0xc0, 0x7,
    0xc0, 0x7, 0xc0, 0x7, 0xc0, 0x6, 0xff, 0xfe,
    0x7f, 0xfc,

    /* U+F246 "" */
    0x67, 0x7f, 0x18, 0x18, 0x18, 0x18, 0x7e, 0x7e,
    0x18, 0x18, 0x18, 0x18, 0xff,

    /* U+F3C5 "" */
    0x1e, 0x1f, 0xe7, 0xfb, 0xdf, 0xe3, 0xf8, 0xff,
    0x7d, 0xfe, 0x7f, 0x8f, 0xc3, 0xf0, 0x78, 0x1c,
    0x3, 0x0,

    /* U+F568 "" */
    0x7, 0x80, 0x12, 0x0, 0xcc, 0x3, 0xf0, 0xf,
    0xc1, 0x73, 0xa7, 0xcd, 0x9e, 0x1e, 0x7f, 0xe1,
    0xff, 0x2f, 0x3, 0xf8, 0x7, 0xc0, 0xc, 0x0,
    0x0,

    /* U+F624 "" */
    0xf, 0xe0, 0xfb, 0xc7, 0xef, 0x99, 0xa6, 0xfe,
    0xff, 0xfb, 0xfc, 0xee, 0xff, 0xbf, 0xfc, 0x7d,
    0xf1, 0xe7, 0xc7, 0x7, 0xf8, 0xf, 0xc0,

    /* U+F689 "" */
    0x6, 0x0, 0x3f, 0x80, 0xff, 0x83, 0xff, 0x7,
    0xf, 0xc, 0xce, 0x1c, 0x3c, 0x38, 0x78, 0x79,
    0xe0, 0x7f, 0xc0, 0x7f, 0xc0, 0x79, 0xc0, 0x1,
    0xc0, 0x1, 0xc0,

    /* U+F75F "" */
    0x3d, 0xe0, 0x3f, 0xf8, 0x3f, 0xff, 0xdf, 0xff,
    0xff, 0xff, 0xfb, 0xff, 0xfd, 0xff, 0xfc, 0x1,
    0xe0, 0x0, 0x0, 0x0, 0x0, 0xf, 0xff, 0xe0,
    0x0, 0x0, 0x0, 0x7, 0x9f, 0xf0,

    /* U+F76B "" */
    0x3c, 0x39, 0x99, 0xb6, 0x66, 0xd9, 0x9f, 0x66,
    0x39, 0x98, 0x6, 0x60, 0x19, 0x80, 0xd7, 0x3,
    0x6c, 0xd, 0xb0, 0x19, 0x80, 0x3c, 0x0,

    /* U+F78C "" */
    0x40, 0xb, 0xb3, 0x77, 0xcf, 0x8f, 0x3c, 0x7c,
    0xf9, 0xf3, 0xe0, 0x0, 0x0, 0x0, 0x7c, 0xf9,
    0xf3, 0xe3, 0xcf, 0x1f, 0x3e, 0xec, 0xdd, 0x0,
    0x20,

    /* U+F7BF "" */
    0x2, 0x0, 0xf, 0x30, 0x33, 0xf0, 0xc3, 0xe0,
    0xdf, 0x80, 0xff, 0x1f, 0xfb, 0x3f, 0xe3, 0x3f,
    0xcc, 0x3e, 0xf0, 0x7c, 0xc1, 0xb8, 0x0, 0x30,
    0x0, 0x20, 0x0,

    /* U+F7C0 "" */
    0x7, 0x80, 0x1f, 0x80, 0xf, 0x1, 0xce, 0x0,
    0xd8, 0x1, 0x7c, 0x2, 0xf9, 0x8b, 0xf6, 0x2f,
    0xe0, 0xf, 0xc0, 0x1f, 0x80, 0x7f, 0x0, 0x7c,
    0x0,

    /* U+F7D9 "" */
    0x0, 0x61, 0x87, 0x8f, 0x9c, 0x1e, 0xe1, 0x3b,
    0x8c, 0x33, 0xf0, 0x61, 0x83, 0x70, 0x1d, 0xe0,
    0xf7, 0xc7, 0xcf, 0xbe, 0x1f, 0xb0, 0x39, 0x80,
    0x40,

    /* U+F884 "" */
    0x31, 0xc0, 0x63, 0x80, 0xc0, 0x1, 0x8f, 0x83,
    0x1f, 0x6, 0x0, 0xc, 0x0, 0x18, 0xfc, 0xb5,
    0xf9, 0xf8, 0x1, 0xe7, 0xf9, 0x8f, 0xf0,

    /* U+1F310 "🌐" */
    0x17, 0x40, 0xdd, 0x87, 0x77, 0x1b, 0xee, 0x0,
    0x3, 0xbe, 0xfe, 0xfb, 0xfb, 0xef, 0x0, 0x1,
    0xbe, 0xe7, 0x77, 0xd, 0xd8, 0x17, 0x40,

    /* U+1F50B "🔋" */
    0x7f, 0xfc, 0xff, 0xfe, 0xc0, 0x6, 0xdf, 0xf7,
    0xdf, 0xf7, 0xdf, 0xf7, 0xc0, 0x6, 0xff, 0xfe,
    0x7f, 0xfc,

    /* U+1F553 "🕓" */
    0xf, 0xc0, 0x7f, 0x87, 0xcf, 0x1f, 0x3e, 0xfc,
    0xff, 0xf3, 0xff, 0xc7, 0xff, 0xcf, 0xff, 0xbd,
    0xff, 0xe7, 0xff, 0x8f, 0xfc, 0x1f, 0xe0,

    /* U+1F5D8 "🗘" */
    0x0, 0x18, 0x7c, 0xcf, 0xf6, 0xe0, 0xf6, 0xf,
    0xa0, 0x7c, 0x0, 0x0, 0x0, 0xf8, 0x17, 0xc1,
    0xbc, 0x19, 0xbf, 0xcc, 0xf8, 0x60, 0x0,

    /* U+1F603 "😃" */
    0xf, 0xc0, 0x7f, 0x83, 0xff, 0x1f, 0xee, 0xf3,
    0xbf, 0xce, 0xff, 0x3b, 0xff, 0xff, 0xff, 0xff,
    0x80, 0x77, 0x3, 0x8e, 0x1c, 0x1f, 0xe0, 0x3f,
    0x0,

    /* U+1F9ED "🧭" */
    0xf, 0xc0, 0xff, 0xc7, 0xff, 0x9f, 0xee, 0xfe,
    0x3f, 0xe0, 0xff, 0xb3, 0xfc, 0xdf, 0xf0, 0x7f,
    0xcf, 0xf7, 0xff, 0x9f, 0xfe, 0x3f, 0xf0, 0x3f,
    0x0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 74, .box_w = 1, .box_h = 10, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 2, .adv_w = 90, .box_w = 4, .box_h = 4, .ofs_x = 1, .ofs_y = 7},
    {.bitmap_index = 4, .adv_w = 163, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 14, .adv_w = 122, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 25, .adv_w = 219, .box_w = 12, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 40, .adv_w = 151, .box_w = 10, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 53, .adv_w = 47, .box_w = 1, .box_h = 4, .ofs_x = 1, .ofs_y = 7},
    {.bitmap_index = 54, .adv_w = 86, .box_w = 4, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 61, .adv_w = 86, .box_w = 4, .box_h = 14, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 68, .adv_w = 122, .box_w = 7, .box_h = 6, .ofs_x = 0, .ofs_y = 5},
    {.bitmap_index = 74, .adv_w = 163, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 82, .adv_w = 68, .box_w = 3, .box_h = 5, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 84, .adv_w = 81, .box_w = 4, .box_h = 1, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 85, .adv_w = 68, .box_w = 1, .box_h = 2, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 86, .adv_w = 86, .box_w = 5, .box_h = 13, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 95, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 103, .adv_w = 122, .box_w = 5, .box_h = 10, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 110, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 118, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 126, .adv_w = 122, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 136, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 144, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 152, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 160, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 168, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 176, .adv_w = 79, .box_w = 1, .box_h = 8, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 177, .adv_w = 163, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 185, .adv_w = 163, .box_w = 8, .box_h = 4, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 189, .adv_w = 163, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 197, .adv_w = 106, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 205, .adv_w = 204, .box_w = 11, .box_h = 11, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 221, .adv_w = 134, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 231, .adv_w = 132, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 240, .adv_w = 135, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 250, .adv_w = 152, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 260, .adv_w = 126, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 268, .adv_w = 117, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 276, .adv_w = 150, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 286, .adv_w = 151, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 295, .adv_w = 84, .box_w = 4, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 300, .adv_w = 93, .box_w = 5, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 307, .adv_w = 132, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 316, .adv_w = 111, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 324, .adv_w = 173, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 336, .adv_w = 150, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 345, .adv_w = 158, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 357, .adv_w = 123, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 365, .adv_w = 158, .box_w = 9, .box_h = 13, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 380, .adv_w = 139, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 390, .adv_w = 125, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 399, .adv_w = 131, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 409, .adv_w = 147, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 418, .adv_w = 134, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 428, .adv_w = 202, .box_w = 12, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 443, .adv_w = 130, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 453, .adv_w = 129, .box_w = 7, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 462, .adv_w = 125, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 471, .adv_w = 86, .box_w = 3, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 477, .adv_w = 86, .box_w = 6, .box_h = 13, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 487, .adv_w = 86, .box_w = 3, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 493, .adv_w = 163, .box_w = 8, .box_h = 6, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 499, .adv_w = 122, .box_w = 8, .box_h = 1, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 500, .adv_w = 118, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 506, .adv_w = 124, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 515, .adv_w = 103, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 521, .adv_w = 124, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 530, .adv_w = 118, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 537, .adv_w = 71, .box_w = 5, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 544, .adv_w = 124, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 553, .adv_w = 125, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 562, .adv_w = 51, .box_w = 1, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 564, .adv_w = 63, .box_w = 4, .box_h = 13, .ofs_x = -1, .ofs_y = -3},
    {.bitmap_index = 571, .adv_w = 112, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 580, .adv_w = 51, .box_w = 1, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 582, .adv_w = 188, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 591, .adv_w = 125, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 597, .adv_w = 122, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 604, .adv_w = 124, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 613, .adv_w = 124, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 622, .adv_w = 81, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 626, .adv_w = 100, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 631, .adv_w = 75, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 638, .adv_w = 125, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 644, .adv_w = 112, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 651, .adv_w = 166, .box_w = 10, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 661, .adv_w = 111, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 668, .adv_w = 112, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 678, .adv_w = 100, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 684, .adv_w = 108, .box_w = 5, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 693, .adv_w = 86, .box_w = 1, .box_h = 14, .ofs_x = 2, .ofs_y = -3},
    {.bitmap_index = 695, .adv_w = 108, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 706, .adv_w = 163, .box_w = 8, .box_h = 4, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 710, .adv_w = 134, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 720, .adv_w = 84, .box_w = 4, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 725, .adv_w = 84, .box_w = 3, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 730, .adv_w = 134, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 740, .adv_w = 132, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 749, .adv_w = 132, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 758, .adv_w = 114, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 766, .adv_w = 153, .box_w = 9, .box_h = 12, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 780, .adv_w = 126, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 788, .adv_w = 200, .box_w = 13, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 805, .adv_w = 119, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 813, .adv_w = 150, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 822, .adv_w = 150, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 835, .adv_w = 135, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 844, .adv_w = 152, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 854, .adv_w = 173, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 866, .adv_w = 151, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 875, .adv_w = 158, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 887, .adv_w = 151, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 896, .adv_w = 123, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 904, .adv_w = 135, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 914, .adv_w = 131, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 924, .adv_w = 129, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 934, .adv_w = 168, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 946, .adv_w = 130, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 956, .adv_w = 153, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 968, .adv_w = 142, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 977, .adv_w = 211, .box_w = 11, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 991, .adv_w = 215, .box_w = 12, .box_h = 12, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 1009, .adv_w = 130, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1018, .adv_w = 213, .box_w = 12, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1033, .adv_w = 137, .box_w = 7, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1042, .adv_w = 118, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1048, .adv_w = 123, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1058, .adv_w = 117, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1064, .adv_w = 93, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1069, .adv_w = 125, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 1078, .adv_w = 118, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1085, .adv_w = 164, .box_w = 9, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1094, .adv_w = 102, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1100, .adv_w = 126, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1106, .adv_w = 126, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1115, .adv_w = 112, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1121, .adv_w = 124, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1128, .adv_w = 143, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1135, .adv_w = 126, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1141, .adv_w = 122, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1148, .adv_w = 126, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1154, .adv_w = 124, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1163, .adv_w = 103, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1169, .adv_w = 105, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1175, .adv_w = 112, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1185, .adv_w = 170, .box_w = 9, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1201, .adv_w = 111, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1208, .adv_w = 128, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 1217, .adv_w = 122, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1223, .adv_w = 174, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1232, .adv_w = 177, .box_w = 10, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 1245, .adv_w = 112, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1251, .adv_w = 171, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1260, .adv_w = 118, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1267, .adv_w = 106, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1273, .adv_w = 51, .box_w = 1, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1275, .adv_w = 51, .box_w = 4, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1280, .adv_w = 114, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1290, .adv_w = 93, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1297, .adv_w = 256, .box_w = 14, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1315, .adv_w = 224, .box_w = 13, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 1337, .adv_w = 224, .box_w = 14, .box_h = 15, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1364, .adv_w = 196, .box_w = 12, .box_h = 12, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1382, .adv_w = 224, .box_w = 14, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1407, .adv_w = 280, .box_w = 18, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1439, .adv_w = 196, .box_w = 12, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1460, .adv_w = 252, .box_w = 16, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1482, .adv_w = 252, .box_w = 16, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1502, .adv_w = 252, .box_w = 16, .box_h = 9, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1520, .adv_w = 252, .box_w = 16, .box_h = 9, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1538, .adv_w = 252, .box_w = 16, .box_h = 9, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1556, .adv_w = 252, .box_w = 16, .box_h = 9, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1574, .adv_w = 112, .box_w = 8, .box_h = 13, .ofs_x = -1, .ofs_y = -1},
    {.bitmap_index = 1587, .adv_w = 168, .box_w = 10, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1605, .adv_w = 224, .box_w = 14, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1630, .adv_w = 224, .box_w = 14, .box_h = 13, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1653, .adv_w = 224, .box_w = 15, .box_h = 14, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1680, .adv_w = 280, .box_w = 17, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1710, .adv_w = 224, .box_w = 14, .box_h = 13, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1733, .adv_w = 224, .box_w = 14, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1758, .adv_w = 224, .box_w = 15, .box_h = 14, .ofs_x = -1, .ofs_y = -2},
    {.bitmap_index = 1785, .adv_w = 224, .box_w = 14, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1810, .adv_w = 224, .box_w = 14, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1835, .adv_w = 252, .box_w = 15, .box_h = 12, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1858, .adv_w = 224, .box_w = 14, .box_h = 13, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1881, .adv_w = 252, .box_w = 16, .box_h = 9, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1899, .adv_w = 224, .box_w = 14, .box_h = 13, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1922, .adv_w = 224, .box_w = 13, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1945, .adv_w = 224, .box_w = 14, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1970, .adv_w = 224, .box_w = 14, .box_h = 14, .ofs_x = 0, .ofs_y = -2}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/

static const uint8_t glyph_id_ofs_list_3[] = {
    0, 0, 1, 2
};

static const uint16_t unicode_list_7[] = {
    0x0, 0x2, 0x3, 0x8, 0xa, 0xb, 0x44, 0x45,
    0x1cca, 0x1d6f, 0x21b8, 0xebf0, 0xec0f, 0xec24, 0xec27, 0xedb8,
    0xedb9, 0xedf5, 0xedf6, 0xedf7, 0xedf8, 0xedfa, 0xef79, 0xf11c,
    0xf1d8, 0xf23d, 0xf313, 0xf31f, 0xf340, 0xf373, 0xf374, 0xf38d,
    0xf438
};

static const uint16_t unicode_list_8[] = {
    0x0, 0x1fb, 0x243, 0x2c8, 0x2f3, 0x6dd
};

/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 33, .range_length = 26, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 60, .range_length = 36, .glyph_id_start = 27,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 97, .range_length = 30, .glyph_id_start = 63,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 1028, .range_length = 4, .glyph_id_start = 93,
        .unicode_list = NULL, .glyph_id_ofs_list = glyph_id_ofs_list_3, .list_length = 4, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_FULL
    },
    {
        .range_start = 1040, .range_length = 26, .glyph_id_start = 96,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 1068, .range_length = 1, .glyph_id_start = 122,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 1070, .range_length = 28, .glyph_id_start = 123,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 1100, .range_length = 62521, .glyph_id_start = 151,
        .unicode_list = unicode_list_7, .glyph_id_ofs_list = NULL, .list_length = 33, .type = LV_FONT_FMT_TXT_CMAP_SPARSE_TINY
    },
    {
        .range_start = 127760, .range_length = 1758, .glyph_id_start = 184,
        .unicode_list = unicode_list_8, .glyph_id_ofs_list = NULL, .list_length = 6, .type = LV_FONT_FMT_TXT_CMAP_SPARSE_TINY
    }
};

/*-----------------
 *    KERNING
 *----------------*/


/*Pair left and right glyphs for kerning*/
static const uint8_t kern_pair_glyph_ids[] =
{
    7, 32,
    8, 51,
    8, 72,
    12, 9,
    12, 23,
    12, 60,
    12, 91,
    13, 32,
    13, 40,
    13, 41,
    13, 50,
    13, 51,
    13, 53,
    13, 54,
    13, 55,
    13, 56,
    13, 57,
    13, 63,
    13, 84,
    13, 85,
    13, 86,
    13, 87,
    13, 88,
    14, 9,
    14, 12,
    14, 13,
    14, 23,
    14, 60,
    14, 91,
    20, 12,
    20, 14,
    23, 12,
    23, 14,
    32, 13,
    32, 50,
    32, 51,
    32, 52,
    32, 53,
    32, 54,
    32, 56,
    32, 82,
    32, 83,
    32, 84,
    32, 85,
    32, 87,
    33, 12,
    33, 13,
    33, 14,
    33, 34,
    33, 38,
    33, 46,
    33, 48,
    33, 51,
    33, 63,
    33, 67,
    33, 70,
    33, 71,
    33, 72,
    33, 74,
    33, 77,
    33, 80,
    33, 83,
    33, 85,
    33, 87,
    34, 13,
    35, 12,
    35, 14,
    35, 41,
    35, 51,
    35, 54,
    35, 55,
    35, 56,
    35, 57,
    37, 12,
    37, 14,
    37, 26,
    37, 30,
    37, 32,
    37, 41,
    37, 51,
    37, 63,
    37, 67,
    37, 77,
    40, 13,
    40, 63,
    40, 65,
    40, 66,
    40, 67,
    40, 69,
    40, 75,
    40, 76,
    40, 77,
    40, 78,
    40, 80,
    40, 81,
    40, 84,
    41, 12,
    41, 14,
    41, 32,
    42, 13,
    42, 46,
    42, 63,
    42, 67,
    42, 77,
    42, 83,
    42, 84,
    42, 85,
    42, 87,
    43, 7,
    43, 13,
    43, 32,
    43, 34,
    43, 38,
    43, 41,
    43, 46,
    43, 48,
    43, 51,
    43, 53,
    43, 54,
    43, 56,
    43, 84,
    43, 87,
    46, 12,
    46, 14,
    46, 41,
    46, 51,
    46, 55,
    46, 56,
    46, 57,
    47, 12,
    47, 14,
    47, 32,
    47, 41,
    47, 56,
    47, 63,
    47, 67,
    47, 77,
    48, 12,
    48, 14,
    49, 13,
    49, 51,
    49, 56,
    49, 63,
    49, 67,
    49, 77,
    49, 83,
    49, 87,
    50, 12,
    50, 14,
    50, 32,
    50, 50,
    50, 65,
    50, 67,
    50, 77,
    50, 79,
    50, 84,
    50, 85,
    50, 87,
    51, 9,
    51, 12,
    51, 13,
    51, 14,
    51, 26,
    51, 30,
    51, 32,
    51, 34,
    51, 38,
    51, 41,
    51, 46,
    51, 50,
    51, 51,
    51, 56,
    51, 60,
    51, 63,
    51, 65,
    51, 67,
    51, 69,
    51, 77,
    51, 80,
    51, 81,
    51, 83,
    51, 84,
    51, 85,
    51, 87,
    51, 88,
    51, 91,
    52, 12,
    52, 14,
    52, 32,
    53, 12,
    53, 13,
    53, 14,
    53, 26,
    53, 32,
    53, 63,
    53, 67,
    53, 77,
    53, 83,
    53, 87,
    54, 12,
    54, 13,
    54, 14,
    54, 26,
    54, 32,
    54, 63,
    54, 67,
    54, 77,
    54, 80,
    54, 83,
    54, 87,
    55, 13,
    55, 34,
    55, 38,
    55, 46,
    55, 63,
    55, 67,
    55, 77,
    55, 83,
    55, 87,
    56, 12,
    56, 13,
    56, 14,
    56, 26,
    56, 32,
    56, 41,
    56, 46,
    56, 63,
    56, 66,
    56, 67,
    56, 69,
    56, 75,
    56, 76,
    56, 77,
    56, 78,
    56, 79,
    56, 80,
    56, 81,
    56, 83,
    56, 84,
    57, 13,
    57, 34,
    57, 38,
    57, 46,
    57, 57,
    57, 63,
    57, 67,
    57, 77,
    57, 85,
    57, 87,
    58, 51,
    58, 72,
    63, 84,
    63, 85,
    63, 87,
    64, 12,
    64, 14,
    64, 87,
    65, 13,
    65, 51,
    65, 65,
    67, 51,
    68, 2,
    68, 7,
    68, 9,
    68, 10,
    68, 12,
    68, 13,
    68, 14,
    68, 30,
    68, 59,
    68, 60,
    68, 63,
    68, 65,
    68, 67,
    68, 68,
    68, 69,
    68, 72,
    68, 75,
    68, 76,
    68, 77,
    68, 78,
    68, 79,
    68, 80,
    68, 81,
    68, 83,
    68, 87,
    68, 91,
    69, 72,
    70, 84,
    70, 85,
    70, 87,
    71, 68,
    71, 71,
    71, 74,
    71, 82,
    73, 13,
    73, 67,
    73, 77,
    74, 68,
    74, 71,
    74, 74,
    74, 82,
    75, 84,
    75, 85,
    75, 87,
    76, 84,
    76, 85,
    76, 87,
    77, 12,
    77, 14,
    77, 84,
    77, 86,
    77, 87,
    78, 12,
    78, 14,
    78, 87,
    80, 12,
    80, 13,
    80, 14,
    80, 63,
    80, 65,
    80, 66,
    80, 67,
    80, 69,
    80, 77,
    80, 79,
    82, 13,
    82, 82,
    82, 84,
    82, 87,
    84, 12,
    84, 13,
    84, 14,
    84, 63,
    84, 67,
    84, 77,
    85, 12,
    85, 13,
    85, 14,
    85, 63,
    86, 13,
    86, 65,
    86, 66,
    86, 67,
    86, 69,
    86, 77,
    87, 12,
    87, 13,
    87, 14,
    87, 63,
    87, 65,
    87, 66,
    87, 67,
    87, 69,
    87, 77,
    87, 79,
    88, 13,
    88, 65,
    88, 66,
    88, 67,
    88, 69,
    88, 77,
    88, 79,
    89, 51,
    89, 72
};

/* Kerning between the respective left and right glyphs
 * 4.4 format which needs to scaled with `kern_scale`*/
static const int8_t kern_pair_values[] =
{
    -10, 2, 5, -10, -5, -10, -10, -5,
    -3, -10, -2, -16, -5, -5, -8, -14,
    -3, -2, -4, -2, -5, -4, -4, -11,
    -15, -18, -5, -11, -11, -2, -2, -16,
    -16, -5, 0, -13, -1, -6, -5, -8,
    -2, -1, -3, -1, -3, -2, 1, -2,
    1, 1, 1, 1, -6, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 0,
    -5, -5, -5, -2, -5, -2, -1, -2,
    -2, -31, -31, -6, 6, -10, -6, 3,
    -10, -5, -5, -3, -2, -3, -2, -3,
    -2, -1, -1, -3, -1, -1, -2, -3,
    -2, -2, -1, -11, -2, -5, -6, -6,
    -4, -6, -6, -6, -13, -17, -4, -2,
    -2, 10, -2, -2, -18, -11, -10, -17,
    -11, -11, -3, -3, -1, -5, -1, -2,
    -2, -31, -31, -5, -8, 2, -5, -5,
    -5, -3, -3, -10, -6, -2, -2, -4,
    -4, -1, -5, -2, -2, -2, -3, 0,
    0, 0, 1, -3, -2, -3, 2, -30,
    -16, -30, -21, 6, -13, -4, -4, -6,
    -5, -1, -11, -8, 2, -25, -23, -23,
    -22, -23, -21, -19, -21, -21, -21, -21,
    -18, 2, -2, -2, -1, -30, -5, -30,
    -8, -6, -10, -10, -10, -6, -7, -30,
    -5, -23, -8, -5, -8, -8, -8, -4,
    -4, -6, -8, -1, -1, -1, -4, -5,
    -5, -3, -7, -30, -14, -30, -21, -8,
    -6, -2, -14, -13, -13, -13, -10, -10,
    -13, -10, -13, -10, -11, -11, -10, -6,
    -2, -2, -2, -1, -5, -6, -6, -4,
    -7, 2, 5, -2, -1, -2, -3, -2,
    0, -2, -10, -1, -14, 9, 9, 11,
    7, -16, -7, -16, 13, 10, 11, -3,
    -2, -2, -2, -1, -2, -1, -1, -2,
    -1, -1, -1, -3, -2, -3, 11, 1,
    -2, -1, -2, 0, 0, 0, 0, -10,
    -2, -2, 0, 0, 1, 0, -2, -1,
    -2, -2, -1, -2, -3, -2, -1, -2,
    -1, -3, -2, 0, -30, -3, -30, -4,
    -1, -1, -1, -1, -1, -1, -4, -2,
    -2, -2, -19, -4, -19, -4, -2, -2,
    -7, -2, -7, -2, -5, -2, -1, -3,
    -1, -3, -20, -4, -20, -4, -2, -1,
    -2, -1, -2, -1, -2, -1, -1, -1,
    -1, -1, -1, 2, 5
};

/*Collect the kern pair's data in one place*/
static const lv_font_fmt_txt_kern_pair_t kern_pairs =
{
    .glyph_ids = kern_pair_glyph_ids,
    .values = kern_pair_values,
    .pair_cnt = 365,
    .glyph_ids_size = 0
};

/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LVGL_VERSION_MAJOR == 8
/*Store all the custom data of the font*/
static  lv_font_fmt_txt_glyph_cache_t cache;
#endif

#if LVGL_VERSION_MAJOR >= 8
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = &kern_pairs,
    .kern_scale = 16,
    .cmap_num = 9,
    .bpp = 1,
    .kern_classes = 0,
    .bitmap_format = 0,
#if LVGL_VERSION_MAJOR == 8
    .cache = &cache
#endif

};

extern const lv_font_t lv_font_montserrat_14;


/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t font_ua_14 = {
#else
lv_font_t font_ua_14 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 17,          /*The maximum line height required by the font*/
    .base_line = 3,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -1,
    .underline_thickness = 1,
#endif
    .static_bitmap = 0,
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = &lv_font_montserrat_14,
#endif
    .user_data = NULL,
};



#endif /*#if FONT_UA_14*/
