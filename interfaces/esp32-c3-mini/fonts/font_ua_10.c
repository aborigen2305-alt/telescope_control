/*******************************************************************************
 * Size: 10 px
 * Bpp: 1
 * Opts: --bpp 1 --size 10 --no-compress --stride 1 --align 1 --font Tahoma.ttf --symbols АБВГҐДЕЄЖЗИІЇЙКЛМНОПРСТУФХЦЧШЩЬЮЯабвгґдеєжзиіїйклмнопрстуфхцчшщьюя!@#$%^&*~\|./?,:"'[]{}<>()+=-_№1234567890QWERTYUIOPLKJHGFDSAZXCVBNMqwertyuioplkjhgfdsazxcvbnm --font fa-solid-900.ttf --range 63423,63424,63012,63339,63449,9732,127760,128472,8635,61500,61531,128339,61555,61552,129517,62022,63620,63372,63327,63113,62824,62405,128515,128267,62017-62020,61956,61957 --format lvgl -o font_ua_10.c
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



#ifndef FONT_UA_10
#define FONT_UA_10 1
#endif

#if FONT_UA_10

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0021 "!" */
    0xf9,

    /* U+0022 "\"" */
    0xfc,

    /* U+0023 "#" */
    0x28, 0xcf, 0xd4, 0x53, 0xea, 0x28,

    /* U+0024 "$" */
    0x26, 0xaa, 0x63, 0x3f, 0x22,

    /* U+0025 "%" */
    0x64, 0x4a, 0x25, 0x13, 0x66, 0xc8, 0xa4, 0x52,
    0x26,

    /* U+0026 "&" */
    0x61, 0x22, 0x43, 0x2b, 0x53, 0xa7, 0x39,

    /* U+0027 "'" */
    0xe0,

    /* U+0028 "(" */
    0x2a, 0x49, 0x24, 0x44,

    /* U+0029 ")" */
    0x88, 0x92, 0x4b, 0x50,

    /* U+002A "*" */
    0x25, 0x5d, 0xf2, 0x0,

    /* U+002B "+" */
    0x21, 0x3e, 0x42, 0x10,

    /* U+002C "," */
    0x56,

    /* U+002D "-" */
    0xe0,

    /* U+002E "." */
    0x80,

    /* U+002F "/" */
    0x22, 0x22, 0x44, 0x48, 0x88,

    /* U+0030 "0" */
    0x74, 0x63, 0x18, 0xc6, 0x6e,

    /* U+0031 "1" */
    0x59, 0x24, 0x97,

    /* U+0032 "2" */
    0xe1, 0x11, 0x24, 0x8f,

    /* U+0033 "3" */
    0x70, 0x42, 0x60, 0x86, 0x2e,

    /* U+0034 "4" */
    0x11, 0x95, 0x2f, 0x88, 0x42,

    /* U+0035 "5" */
    0x7a, 0x10, 0xe0, 0x86, 0x3e,

    /* U+0036 "6" */
    0x32, 0x21, 0xe8, 0xc6, 0x2e,

    /* U+0037 "7" */
    0xf8, 0x44, 0x23, 0x10, 0x88,

    /* U+0038 "8" */
    0x74, 0x62, 0xe9, 0xc6, 0x2e,

    /* U+0039 "9" */
    0x74, 0xe3, 0x17, 0x84, 0x4c,

    /* U+003A ":" */
    0x84,

    /* U+003C "<" */
    0x1b, 0x20, 0xc1, 0x80,

    /* U+003D "=" */
    0xf8, 0x3e,

    /* U+003E ">" */
    0xc0, 0xc0, 0xcc, 0xc0, 0x0,

    /* U+003F "?" */
    0xe1, 0x13, 0x44, 0x4,

    /* U+0040 "@" */
    0x3c, 0x42, 0xdf, 0xa5, 0xa5, 0xa5, 0xe5, 0x5e,
    0x3c,

    /* U+0041 "A" */
    0x30, 0xc3, 0x12, 0x49, 0xe8, 0x61,

    /* U+0042 "B" */
    0xf4, 0x63, 0xe8, 0xc6, 0x3e,

    /* U+0043 "C" */
    0x39, 0x18, 0x20, 0x82, 0x4, 0x5e,

    /* U+0044 "D" */
    0xf2, 0x28, 0x61, 0x86, 0x18, 0xbc,

    /* U+0045 "E" */
    0xfc, 0x21, 0xe8, 0x42, 0x1f,

    /* U+0046 "F" */
    0xf8, 0x8f, 0x88, 0x88,

    /* U+0047 "G" */
    0x3d, 0x18, 0x20, 0x9e, 0x14, 0x4e,

    /* U+0048 "H" */
    0x8c, 0x63, 0xf8, 0xc6, 0x31,

    /* U+0049 "I" */
    0xe9, 0x24, 0x97,

    /* U+004A "J" */
    0x71, 0x11, 0x11, 0x1e,

    /* U+004B "K" */
    0x8c, 0xa9, 0x8a, 0x5a, 0x51,

    /* U+004C "L" */
    0x88, 0x88, 0x88, 0x8f,

    /* U+004D "M" */
    0xcf, 0x3c, 0xed, 0xb6, 0x18, 0x61,

    /* U+004E "N" */
    0xce, 0x73, 0x5a, 0xce, 0x71,

    /* U+004F "O" */
    0x79, 0x28, 0x61, 0x86, 0x14, 0x9e,

    /* U+0050 "P" */
    0xf4, 0x63, 0x1f, 0x42, 0x10,

    /* U+0051 "Q" */
    0x79, 0x28, 0x61, 0x86, 0x14, 0x9e, 0x10, 0x30,

    /* U+0052 "R" */
    0xf2, 0x28, 0xa2, 0xf2, 0x48, 0xa3,

    /* U+0053 "S" */
    0x7c, 0x61, 0x83, 0x86, 0x3e,

    /* U+0054 "T" */
    0xf9, 0x8, 0x42, 0x10, 0x84,

    /* U+0055 "U" */
    0x8c, 0x63, 0x18, 0xc6, 0x2e,

    /* U+0056 "V" */
    0x86, 0x14, 0x92, 0x48, 0xc3, 0xc,

    /* U+0057 "W" */
    0x88, 0xcc, 0x55, 0x4a, 0xa5, 0x52, 0xa8, 0x98,
    0x44,

    /* U+0058 "X" */
    0xc9, 0x23, 0xc, 0x31, 0xc4, 0xa2,

    /* U+0059 "Y" */
    0x8c, 0x54, 0xe2, 0x10, 0x84,

    /* U+005A "Z" */
    0xf8, 0x44, 0x42, 0x22, 0x1f,

    /* U+005B "[" */
    0xf2, 0x49, 0x24, 0x9c,

    /* U+005C "\\" */
    0x84, 0x44, 0x42, 0x22, 0x31,

    /* U+005D "]" */
    0xe4, 0x92, 0x49, 0x3c,

    /* U+005E "^" */
    0x21, 0x44, 0xa2,

    /* U+005F "_" */
    0xfc,

    /* U+0061 "a" */
    0xf1, 0x79, 0x9f,

    /* U+0062 "b" */
    0x84, 0x3d, 0x18, 0xc6, 0x3e,

    /* U+0063 "c" */
    0x78, 0x88, 0x87,

    /* U+0064 "d" */
    0x8, 0x5f, 0x18, 0xc6, 0x2f,

    /* U+0065 "e" */
    0x74, 0xbf, 0x8, 0xb8,

    /* U+0066 "f" */
    0x74, 0xf4, 0x44, 0x44,

    /* U+0067 "g" */
    0x7c, 0x63, 0x18, 0xbc, 0x2e,

    /* U+0068 "h" */
    0x88, 0xf9, 0x99, 0x99,

    /* U+0069 "i" */
    0xbf,

    /* U+006A "j" */
    0x21, 0x92, 0x49, 0x38,

    /* U+006B "k" */
    0x84, 0x25, 0x4c, 0x52, 0xd2,

    /* U+006C "l" */
    0xff,

    /* U+006D "m" */
    0xff, 0x26, 0x4c, 0x99, 0x32, 0x40,

    /* U+006E "n" */
    0xf9, 0x99, 0x99,

    /* U+006F "o" */
    0x74, 0x63, 0x18, 0xb8,

    /* U+0070 "p" */
    0xf4, 0x63, 0x18, 0xfa, 0x10,

    /* U+0071 "q" */
    0x7c, 0x63, 0x18, 0xbc, 0x21,

    /* U+0072 "r" */
    0xf2, 0x49, 0x0,

    /* U+0073 "s" */
    0x78, 0xc3, 0x1e,

    /* U+0074 "t" */
    0x44, 0xf4, 0x44, 0x47,

    /* U+0075 "u" */
    0x99, 0x99, 0x9f,

    /* U+0076 "v" */
    0x8e, 0x94, 0xa6, 0x10,

    /* U+0077 "w" */
    0x93, 0x35, 0xab, 0x66, 0x4c, 0x80,

    /* U+0078 "x" */
    0xca, 0x88, 0x45, 0x4c,

    /* U+0079 "y" */
    0x8a, 0x94, 0xa2, 0x10, 0x88,

    /* U+007A "z" */
    0xf1, 0x24, 0x8f,

    /* U+007B "{" */
    0x39, 0x8, 0x4c, 0x10, 0x84, 0x20, 0xc0,

    /* U+007C "|" */
    0xff, 0xc0,

    /* U+007D "}" */
    0xe1, 0x8, 0x41, 0x90, 0x84, 0x26, 0x0,

    /* U+007E "~" */
    0x66, 0xd9, 0x80,

    /* U+0404 "Є" */
    0x39, 0x18, 0x3e, 0x82, 0x4, 0x4e,

    /* U+0406 "І" */
    0xe9, 0x24, 0x97,

    /* U+0407 "Ї" */
    0xa3, 0xa4, 0x92, 0x5c,

    /* U+0410 "А" */
    0x30, 0xc3, 0x12, 0x49, 0xe8, 0x61,

    /* U+0411 "Б" */
    0xf4, 0x21, 0xe8, 0xc6, 0x3e,

    /* U+0412 "В" */
    0xf4, 0x63, 0xe8, 0xc6, 0x3e,

    /* U+0413 "Г" */
    0xf8, 0x88, 0x88, 0x88,

    /* U+0414 "Д" */
    0x3c, 0x48, 0x91, 0x26, 0x48, 0x91, 0x7f, 0x82,

    /* U+0415 "Е" */
    0xfc, 0x21, 0xe8, 0x42, 0x1f,

    /* U+0416 "Ж" */
    0xc9, 0xa4, 0x8a, 0x87, 0xc2, 0xa1, 0x51, 0x25,
    0x11,

    /* U+0417 "З" */
    0x70, 0x42, 0x60, 0x86, 0x3e,

    /* U+0418 "И" */
    0x8c, 0xe7, 0x5a, 0xe7, 0x31,

    /* U+0419 "Й" */
    0x53, 0xa3, 0x39, 0xd6, 0xb9, 0xcc, 0x40,

    /* U+041A "К" */
    0x9c, 0xa5, 0x4e, 0x52, 0x51,

    /* U+041B "Л" */
    0x3c, 0x92, 0x49, 0x24, 0x96, 0x71,

    /* U+041C "М" */
    0xcf, 0x3c, 0xed, 0xb6, 0x18, 0x61,

    /* U+041D "Н" */
    0x8c, 0x63, 0xf8, 0xc6, 0x31,

    /* U+041E "О" */
    0x79, 0x28, 0x61, 0x86, 0x14, 0x9e,

    /* U+041F "П" */
    0xfc, 0x63, 0x18, 0xc6, 0x31,

    /* U+0420 "Р" */
    0xf4, 0x63, 0x1f, 0x42, 0x10,

    /* U+0421 "С" */
    0x39, 0x18, 0x20, 0x82, 0x4, 0x5e,

    /* U+0422 "Т" */
    0xf9, 0x8, 0x42, 0x10, 0x84,

    /* U+0423 "У" */
    0x85, 0x24, 0x9c, 0x30, 0xc2, 0x18,

    /* U+0424 "Ф" */
    0x10, 0xfb, 0x5c, 0x99, 0x3a, 0xdf, 0x8,

    /* U+0425 "Х" */
    0xc9, 0x23, 0xc, 0x31, 0xc4, 0xa2,

    /* U+0426 "Ц" */
    0x8a, 0x28, 0xa2, 0x8a, 0x28, 0xbf, 0x4,

    /* U+0427 "Ч" */
    0x8c, 0x63, 0x17, 0x84, 0x21,

    /* U+0428 "Ш" */
    0x93, 0x26, 0x4c, 0x99, 0x32, 0x64, 0xff,

    /* U+0429 "Щ" */
    0x91, 0x48, 0xa4, 0x52, 0x29, 0x14, 0x8a, 0x45,
    0xff, 0x0, 0x80,

    /* U+042C "Ь" */
    0x84, 0x21, 0xe8, 0xc6, 0x3e,

    /* U+042E "Ю" */
    0x9e, 0xb2, 0xa1, 0xe1, 0xa1, 0xa1, 0xb2, 0x9e,

    /* U+042F "Я" */
    0x3d, 0x14, 0x51, 0x3c, 0x96, 0x51,

    /* U+0430 "а" */
    0xf1, 0x79, 0x9f,

    /* U+0431 "б" */
    0x7c, 0x3d, 0x18, 0xc7, 0x2e,

    /* U+0432 "в" */
    0xf4, 0xbd, 0x29, 0x78,

    /* U+0433 "г" */
    0xf8, 0x88, 0x88,

    /* U+0434 "д" */
    0x7a, 0x52, 0x98, 0xfe, 0x20,

    /* U+0435 "е" */
    0x74, 0xbf, 0x8, 0xb8,

    /* U+0436 "ж" */
    0x92, 0xa9, 0x51, 0xc5, 0x52, 0x40,

    /* U+0437 "з" */
    0xf1, 0x61, 0x1e,

    /* U+0438 "и" */
    0x9b, 0xbd, 0xd9,

    /* U+0439 "й" */
    0x16, 0x69, 0xbb, 0xdd, 0x90,

    /* U+043A "к" */
    0x9a, 0xac, 0xa9,

    /* U+043B "л" */
    0x7a, 0x52, 0x94, 0xc4,

    /* U+043C "м" */
    0x8e, 0xf7, 0x58, 0xc4,

    /* U+043D "н" */
    0x99, 0xf9, 0x99,

    /* U+043E "о" */
    0x74, 0x63, 0x18, 0xb8,

    /* U+043F "п" */
    0xf9, 0x99, 0x99,

    /* U+0440 "р" */
    0xf4, 0x63, 0x18, 0xfa, 0x10,

    /* U+0441 "с" */
    0x78, 0x88, 0x87,

    /* U+0442 "т" */
    0xf9, 0x8, 0x42, 0x10,

    /* U+0443 "у" */
    0x8a, 0x94, 0xa2, 0x10, 0x88,

    /* U+0444 "ф" */
    0x10, 0x20, 0x43, 0xe9, 0x32, 0x64, 0xc9, 0x7c,
    0x20, 0x40,

    /* U+0445 "х" */
    0xca, 0x88, 0x45, 0x4c,

    /* U+0446 "ц" */
    0x94, 0xa5, 0x29, 0x7c, 0x20,

    /* U+0447 "ч" */
    0x99, 0x9f, 0x11,

    /* U+0448 "ш" */
    0x93, 0x26, 0x4c, 0x99, 0x3f, 0xc0,

    /* U+0449 "щ" */
    0x95, 0x2a, 0x54, 0xa9, 0x5f, 0xc0, 0x80,

    /* U+044C "ь" */
    0x88, 0xf9, 0x9e,

    /* U+044E "ю" */
    0x9d, 0x47, 0x8d, 0x1a, 0x33, 0x80,

    /* U+044F "я" */
    0x79, 0x97, 0x59,

    /* U+0454 "є" */
    0x78, 0xe8, 0x87,

    /* U+0456 "і" */
    0xbf,

    /* U+0457 "ї" */
    0xa1, 0x24, 0x92,

    /* U+0490 "Ґ" */
    0x11, 0xf8, 0x88, 0x88, 0x88,

    /* U+0491 "ґ" */
    0x11, 0xf8, 0x88, 0x88,

    /* U+2116 "№" */
    0xc9, 0xd9, 0x46, 0xa8, 0xd5, 0xa9, 0x89, 0x33,
    0xa2, 0x0,

    /* U+21BB "↻" */
    0x0, 0x9f, 0x50, 0x70, 0xf8, 0x4, 0x2, 0x0,
    0x84, 0x3c, 0x0,

    /* U+2604 "☄" */
    0x0, 0x43, 0xf1, 0xfd, 0xfe, 0xc3, 0xe4, 0xe8,
    0x3a, 0x2c, 0x46, 0xf, 0x0,

    /* U+F03C "" */
    0x7f, 0x7f, 0xc0, 0x11, 0xfc, 0x6, 0x7e, 0x3e,
    0x0, 0xff, 0x80,

    /* U+F05B "" */
    0x8, 0x7, 0x82, 0xb1, 0x6, 0x40, 0xba, 0x74,
    0x9, 0xac, 0x3e, 0x2, 0x0,

    /* U+F070 "" */
    0x80, 0x3, 0x7c, 0xe, 0x30, 0x14, 0xc6, 0x77,
    0x31, 0xb9, 0xc7, 0x87, 0xc, 0xf, 0xa0, 0x0,
    0x80,

    /* U+F073 "" */
    0x22, 0x3f, 0xbf, 0xe0, 0xf, 0xfc, 0xa6, 0x53,
    0xff, 0x94, 0xff, 0xc0,

    /* U+F204 "" */
    0x3f, 0x88, 0xa, 0xe0, 0xdc, 0x1b, 0x82, 0x80,
    0x8f, 0xe0,

    /* U+F205 "" */
    0x3f, 0x8f, 0xfb, 0xfb, 0xfe, 0x3f, 0xc7, 0xfd,
    0xdf, 0xf1, 0xfc,

    /* U+F241 "" */
    0xff, 0xd0, 0xa, 0xf9, 0xdf, 0x38, 0x5, 0xff,
    0x80,

    /* U+F242 "" */
    0xff, 0xd0, 0xa, 0xe1, 0xdc, 0x38, 0x5, 0xff,
    0x80,

    /* U+F243 "" */
    0xff, 0xd0, 0xa, 0x81, 0xd0, 0x38, 0x5, 0xff,
    0x80,

    /* U+F244 "" */
    0xff, 0xd0, 0xa, 0x1, 0xc0, 0x38, 0x5, 0xff,
    0x80,

    /* U+F246 "" */
    0xd9, 0x8, 0x42, 0x38, 0x84, 0x26, 0xc0,

    /* U+F3C5 "" */
    0x38, 0xfb, 0x3e, 0x7f, 0xef, 0x9f, 0x1c, 0x10,

    /* U+F568 "" */
    0xc, 0x4, 0x81, 0x20, 0x78, 0x1e, 0x1c, 0xa7,
    0x19, 0xfc, 0xe1, 0xf0, 0x38, 0x0,

    /* U+F624 "" */
    0x1e, 0x1d, 0xe5, 0x5b, 0xdf, 0xb6, 0x7d, 0xfe,
    0x3d, 0xde, 0x7f, 0x87, 0x80,

    /* U+F689 "" */
    0x1c, 0x1f, 0xc6, 0x33, 0xac, 0xe3, 0x1d, 0xc7,
    0xf0, 0xfe, 0x0, 0xc0, 0x10,

    /* U+F75F "" */
    0x77, 0xf, 0xfe, 0xff, 0xff, 0xff, 0x7f, 0xf0,
    0x38, 0x0, 0x7, 0xff, 0x0, 0xe, 0xfe,

    /* U+F76B "" */
    0x71, 0x92, 0x9c, 0xa7, 0x26, 0xc8, 0x32, 0xa,
    0x82, 0xe0, 0x88, 0x1c, 0x0,

    /* U+F78C "" */
    0xc0, 0xfc, 0xf7, 0x39, 0xce, 0x0, 0x0, 0x7,
    0x3d, 0xce, 0xf3, 0xf0, 0xb0,

    /* U+F7BF "" */
    0x8, 0x3, 0xb0, 0x8f, 0xb, 0xc0, 0xfd, 0xfc,
    0xdf, 0x91, 0xec, 0x4c, 0x0, 0x80,

    /* U+F7C0 "" */
    0xe, 0x0, 0xc0, 0xc8, 0xb, 0xc1, 0x7a, 0x5f,
    0x1, 0xe0, 0x7c, 0x7, 0x0,

    /* U+F7D9 "" */
    0xc7, 0x3d, 0x87, 0xe4, 0x7f, 0xc, 0x8d, 0xc7,
    0x7b, 0xcf, 0xa1, 0xd0, 0x0,

    /* U+F884 "" */
    0x20, 0x2, 0x30, 0x20, 0x2, 0x38, 0x20, 0x2,
    0x3c, 0xfb, 0xc7, 0x0, 0x23, 0xf0,

    /* U+1F310 "🌐" */
    0x1e, 0xb, 0x45, 0xf8, 0x0, 0xde, 0xf7, 0xb0,
    0x1, 0x7e, 0x2d, 0x7, 0x80,

    /* U+1F50B "🔋" */
    0xff, 0xd0, 0xa, 0xfd, 0xdf, 0xb8, 0x5, 0xff,
    0x80,

    /* U+1F553 "🕓" */
    0x1f, 0x1f, 0xe7, 0xbf, 0xef, 0xfb, 0xfe, 0x7f,
    0xed, 0xff, 0x7f, 0x87, 0xc0,

    /* U+1F5D8 "🗘" */
    0x0, 0x9f, 0x58, 0x68, 0xf0, 0x7, 0x3, 0x85,
    0xc6, 0xbe, 0x40, 0x0,

    /* U+1F603 "😃" */
    0x1e, 0x1f, 0xee, 0xdb, 0xb7, 0xed, 0xff, 0xfc,
    0x9, 0x86, 0x1e, 0x0,

    /* U+1F9ED "🧭" */
    0x3e, 0x3f, 0xbc, 0xfc, 0x7c, 0xbe, 0x3f, 0x7e,
    0xfe, 0x3e, 0x0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 53, .box_w = 1, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 64, .box_w = 2, .box_h = 3, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 2, .adv_w = 116, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 8, .adv_w = 87, .box_w = 4, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 13, .adv_w = 156, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 22, .adv_w = 108, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 29, .adv_w = 34, .box_w = 1, .box_h = 3, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 30, .adv_w = 61, .box_w = 3, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 34, .adv_w = 61, .box_w = 3, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 38, .adv_w = 87, .box_w = 5, .box_h = 5, .ofs_x = 0, .ofs_y = 3},
    {.bitmap_index = 42, .adv_w = 116, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 46, .adv_w = 48, .box_w = 2, .box_h = 4, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 47, .adv_w = 58, .box_w = 3, .box_h = 1, .ofs_x = 0, .ofs_y = 3},
    {.bitmap_index = 48, .adv_w = 48, .box_w = 1, .box_h = 1, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 49, .adv_w = 61, .box_w = 4, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 54, .adv_w = 87, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 59, .adv_w = 87, .box_w = 3, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 62, .adv_w = 87, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 66, .adv_w = 87, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 71, .adv_w = 87, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 76, .adv_w = 87, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 81, .adv_w = 87, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 86, .adv_w = 87, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 91, .adv_w = 87, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 96, .adv_w = 87, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 101, .adv_w = 57, .box_w = 1, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 102, .adv_w = 116, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 106, .adv_w = 116, .box_w = 5, .box_h = 3, .ofs_x = 1, .ofs_y = 2},
    {.bitmap_index = 108, .adv_w = 116, .box_w = 6, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 113, .adv_w = 76, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 117, .adv_w = 145, .box_w = 8, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 126, .adv_w = 96, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 132, .adv_w = 94, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 137, .adv_w = 96, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 143, .adv_w = 109, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 149, .adv_w = 90, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 154, .adv_w = 83, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 158, .adv_w = 107, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 164, .adv_w = 108, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 169, .adv_w = 60, .box_w = 3, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 172, .adv_w = 67, .box_w = 4, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 176, .adv_w = 94, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 181, .adv_w = 80, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 185, .adv_w = 123, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 191, .adv_w = 107, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 196, .adv_w = 113, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 202, .adv_w = 88, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 207, .adv_w = 113, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 215, .adv_w = 99, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 221, .adv_w = 89, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 226, .adv_w = 93, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 231, .adv_w = 105, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 236, .adv_w = 95, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 242, .adv_w = 144, .box_w = 9, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 251, .adv_w = 93, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 257, .adv_w = 92, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 262, .adv_w = 89, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 267, .adv_w = 61, .box_w = 3, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 271, .adv_w = 61, .box_w = 4, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 276, .adv_w = 61, .box_w = 3, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 280, .adv_w = 116, .box_w = 6, .box_h = 4, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 283, .adv_w = 87, .box_w = 6, .box_h = 1, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 284, .adv_w = 84, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 287, .adv_w = 88, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 292, .adv_w = 74, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 295, .adv_w = 88, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 300, .adv_w = 84, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 304, .adv_w = 51, .box_w = 4, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 308, .adv_w = 88, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 313, .adv_w = 89, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 317, .adv_w = 37, .box_w = 1, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 318, .adv_w = 45, .box_w = 3, .box_h = 10, .ofs_x = -1, .ofs_y = -2},
    {.bitmap_index = 322, .adv_w = 80, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 327, .adv_w = 37, .box_w = 1, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 328, .adv_w = 134, .box_w = 7, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 334, .adv_w = 89, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 337, .adv_w = 87, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 341, .adv_w = 88, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 346, .adv_w = 88, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 351, .adv_w = 58, .box_w = 3, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 354, .adv_w = 71, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 357, .adv_w = 54, .box_w = 4, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 361, .adv_w = 89, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 364, .adv_w = 80, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 368, .adv_w = 119, .box_w = 7, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 374, .adv_w = 79, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 378, .adv_w = 80, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 383, .adv_w = 71, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 386, .adv_w = 77, .box_w = 5, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 393, .adv_w = 61, .box_w = 1, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 395, .adv_w = 77, .box_w = 5, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 402, .adv_w = 116, .box_w = 6, .box_h = 3, .ofs_x = 1, .ofs_y = 2},
    {.bitmap_index = 405, .adv_w = 96, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 411, .adv_w = 60, .box_w = 3, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 414, .adv_w = 60, .box_w = 3, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 418, .adv_w = 96, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 424, .adv_w = 94, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 429, .adv_w = 94, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 434, .adv_w = 81, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 438, .adv_w = 109, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 446, .adv_w = 90, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 451, .adv_w = 143, .box_w = 9, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 460, .adv_w = 85, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 465, .adv_w = 107, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 470, .adv_w = 107, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 477, .adv_w = 96, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 482, .adv_w = 108, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 488, .adv_w = 123, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 494, .adv_w = 108, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 499, .adv_w = 113, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 505, .adv_w = 108, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 510, .adv_w = 88, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 515, .adv_w = 96, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 521, .adv_w = 93, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 526, .adv_w = 92, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 532, .adv_w = 120, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 539, .adv_w = 93, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 545, .adv_w = 110, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 552, .adv_w = 102, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 557, .adv_w = 151, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 564, .adv_w = 153, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 575, .adv_w = 93, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 580, .adv_w = 152, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 588, .adv_w = 98, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 594, .adv_w = 84, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 597, .adv_w = 88, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 602, .adv_w = 84, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 606, .adv_w = 66, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 609, .adv_w = 89, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 614, .adv_w = 84, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 618, .adv_w = 117, .box_w = 7, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 624, .adv_w = 73, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 627, .adv_w = 90, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 630, .adv_w = 90, .box_w = 4, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 635, .adv_w = 80, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 638, .adv_w = 89, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 642, .adv_w = 102, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 646, .adv_w = 90, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 649, .adv_w = 87, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 653, .adv_w = 90, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 656, .adv_w = 88, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 661, .adv_w = 74, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 664, .adv_w = 75, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 668, .adv_w = 80, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 673, .adv_w = 122, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 683, .adv_w = 79, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 687, .adv_w = 91, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 692, .adv_w = 87, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 695, .adv_w = 125, .box_w = 7, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 701, .adv_w = 126, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 708, .adv_w = 80, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 711, .adv_w = 122, .box_w = 7, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 717, .adv_w = 84, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 720, .adv_w = 75, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 723, .adv_w = 37, .box_w = 1, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 724, .adv_w = 37, .box_w = 3, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 727, .adv_w = 81, .box_w = 4, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 732, .adv_w = 66, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 736, .adv_w = 183, .box_w = 11, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 746, .adv_w = 160, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 757, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 770, .adv_w = 140, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 781, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 794, .adv_w = 200, .box_w = 13, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 811, .adv_w = 140, .box_w = 9, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 823, .adv_w = 180, .box_w = 11, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 833, .adv_w = 180, .box_w = 11, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 844, .adv_w = 180, .box_w = 11, .box_h = 6, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 853, .adv_w = 180, .box_w = 11, .box_h = 6, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 862, .adv_w = 180, .box_w = 11, .box_h = 6, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 871, .adv_w = 180, .box_w = 11, .box_h = 6, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 880, .adv_w = 80, .box_w = 5, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 887, .adv_w = 120, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 895, .adv_w = 160, .box_w = 10, .box_h = 11, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 909, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 922, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 935, .adv_w = 200, .box_w = 12, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 950, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 963, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 976, .adv_w = 160, .box_w = 11, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 990, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1003, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1016, .adv_w = 180, .box_w = 12, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1030, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1043, .adv_w = 180, .box_w = 11, .box_h = 6, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1052, .adv_w = 160, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1065, .adv_w = 160, .box_w = 9, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1077, .adv_w = 160, .box_w = 10, .box_h = 9, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1089, .adv_w = 160, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = -1}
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
    -7, 2, 4, -7, -4, -7, -7, -4,
    -2, -7, -1, -11, -4, -4, -6, -10,
    -2, -1, -3, -1, -4, -3, -3, -8,
    -10, -13, -4, -8, -8, -2, -2, -12,
    -12, -4, 0, -9, -1, -4, -4, -6,
    -1, -1, -2, -1, -2, -1, 1, -1,
    1, 1, 1, 1, -4, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 0,
    -4, -4, -4, -2, -4, -1, -1, -1,
    -1, -22, -22, -4, 4, -7, -5, 2,
    -7, -4, -4, -2, -2, -2, -2, -2,
    -2, -1, -1, -2, -1, -1, -2, -2,
    -1, -1, -1, -8, -1, -4, -4, -4,
    -3, -4, -4, -4, -9, -12, -3, -1,
    -1, 7, -1, -1, -13, -8, -7, -12,
    -8, -8, -2, -2, -1, -4, -1, -1,
    -1, -22, -22, -4, -5, 1, -4, -4,
    -4, -2, -2, -7, -4, -1, -1, -3,
    -3, -1, -4, -1, -1, -1, -2, 0,
    0, 0, 0, -2, -1, -2, 2, -22,
    -11, -22, -15, 4, -9, -3, -3, -5,
    -4, -1, -8, -5, 2, -18, -16, -16,
    -16, -16, -15, -13, -15, -15, -15, -15,
    -13, 2, -1, -1, -1, -22, -4, -22,
    -6, -4, -7, -7, -7, -4, -5, -22,
    -4, -16, -6, -4, -6, -6, -6, -3,
    -3, -4, -6, -1, -1, -1, -3, -4,
    -4, -2, -5, -22, -10, -22, -15, -6,
    -5, -1, -10, -9, -10, -10, -7, -7,
    -10, -7, -10, -7, -8, -8, -7, -4,
    -1, -1, -1, -1, -4, -4, -4, -3,
    -5, 2, 4, -1, -1, -1, -2, -1,
    0, -1, -7, 0, -10, 7, 7, 8,
    5, -12, -5, -12, 9, 7, 8, -2,
    -2, -2, -1, -1, -2, -1, -1, -2,
    -1, -1, -1, -2, -2, -2, 8, 1,
    -1, -1, -1, 0, 0, 0, 0, -7,
    -1, -1, 0, 0, 0, 0, -1, -1,
    -1, -1, -1, -1, -2, -1, -1, -1,
    -1, -2, -1, 0, -22, -2, -22, -3,
    -1, -1, -1, -1, -1, -1, -3, -1,
    -2, -2, -13, -3, -13, -3, -1, -1,
    -5, -1, -5, -1, -4, -1, -1, -2,
    -1, -2, -14, -3, -14, -3, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, 2, 4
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

extern const lv_font_t lv_font_montserrat_10;


/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t font_ua_10 = {
#else
lv_font_t font_ua_10 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 12,          /*The maximum line height required by the font*/
    .base_line = 2,             /*Baseline measured from the bottom of the line*/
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
    .fallback = &lv_font_montserrat_10,
#endif
    .user_data = NULL,
};



#endif /*#if FONT_UA_10*/
