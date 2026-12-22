/*******************************************************************************
 * Size: 12 px
 * Bpp: 1
 * Opts: --bpp 1 --size 12 --no-compress --stride 1 --align 1 --font Tahoma.ttf --symbols АБВГҐДЕЄЖЗИІЇЙКЛМНОПРСТУФХЦЧШЩЬЮЯабвгґдеєжзиіїйклмнопрстуфхцчшщьюя!@#$%^&*~\|./?,:"'[]{}<>()+=-_№1234567890QWERTYUIOPLKJHGFDSAZXCVBNMqwertyuioplkjhgfdsazxcvbnm --font fa-solid-900.ttf --range 63423,63424,63012,63339,63449,9732,127760,128472,8635,61500,61531,128339,61555,61552,129517,62022,63620,63372,63327,63113,62824,62405,128515,128267,62017-62020,61956,61957 --format lvgl -o font_ua_12.c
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



#ifndef FONT_UA_12
#define FONT_UA_12 1
#endif

#if FONT_UA_12

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0021 "!" */
    0xfc, 0x80,

    /* U+0022 "\"" */
    0xb6, 0x80,

    /* U+0023 "#" */
    0x14, 0x49, 0xf9, 0x42, 0x89, 0x3f, 0x28, 0x50,

    /* U+0024 "$" */
    0x21, 0x3f, 0x4e, 0x3c, 0xa5, 0xf1, 0x8,

    /* U+0025 "%" */
    0x63, 0x12, 0x42, 0x58, 0x4a, 0x6, 0x5c, 0x14,
    0x42, 0x88, 0x91, 0x11, 0xc0,

    /* U+0026 "&" */
    0x30, 0x48, 0x48, 0x70, 0x52, 0x8a, 0x86, 0xc6,
    0x79,

    /* U+0027 "'" */
    0xe0,

    /* U+0028 "(" */
    0x29, 0x49, 0x24, 0x89, 0x10,

    /* U+0029 ")" */
    0x42, 0x21, 0x11, 0x11, 0x12, 0x24,

    /* U+002A "*" */
    0x25, 0x5d, 0xf2, 0x0,

    /* U+002B "+" */
    0x10, 0x20, 0x47, 0xf1, 0x2, 0x4, 0x0,

    /* U+002C "," */
    0x69, 0x20,

    /* U+002D "-" */
    0xe0,

    /* U+002E "." */
    0x80,

    /* U+002F "/" */
    0x11, 0x12, 0x22, 0x44, 0x48, 0x88,

    /* U+0030 "0" */
    0x74, 0xe3, 0x18, 0xc6, 0x33, 0x70,

    /* U+0031 "1" */
    0x27, 0x8, 0x42, 0x10, 0x84, 0xf8,

    /* U+0032 "2" */
    0xf4, 0x42, 0x11, 0x19, 0x98, 0xf8,

    /* U+0033 "3" */
    0xf0, 0x42, 0x60, 0x84, 0x33, 0xf0,

    /* U+0034 "4" */
    0x8, 0x62, 0x92, 0x8b, 0xf0, 0x82, 0x8,

    /* U+0035 "5" */
    0x7d, 0x4, 0x1e, 0x4, 0x10, 0x63, 0xf8,

    /* U+0036 "6" */
    0x39, 0x8, 0x3e, 0x8e, 0x18, 0x53, 0x78,

    /* U+0037 "7" */
    0xfc, 0x10, 0x82, 0x10, 0xc2, 0x18, 0x40,

    /* U+0038 "8" */
    0x74, 0x63, 0x97, 0x46, 0x31, 0x70,

    /* U+0039 "9" */
    0x7b, 0x38, 0x61, 0xc5, 0xf0, 0x42, 0x70,

    /* U+003A ":" */
    0x82,

    /* U+003C "<" */
    0xe, 0x73, 0x86, 0x3, 0x81, 0xc0, 0x80,

    /* U+003D "=" */
    0xfe, 0x0, 0x7, 0xf0,

    /* U+003E ">" */
    0xc0, 0x60, 0x30, 0x63, 0x18, 0x0, 0x0,

    /* U+003F "?" */
    0xe1, 0x11, 0x24, 0x40, 0x40,

    /* U+0040 "@" */
    0x1e, 0x18, 0x65, 0xea, 0x89, 0xa2, 0x68, 0x9a,
    0x25, 0x7e, 0x60, 0x7, 0x80,

    /* U+0041 "A" */
    0x10, 0x50, 0xa1, 0x44, 0x4f, 0x91, 0x61, 0x82,

    /* U+0042 "B" */
    0xf2, 0x28, 0xa2, 0xfa, 0x18, 0x63, 0xf8,

    /* U+0043 "C" */
    0x3c, 0x86, 0x4, 0x8, 0x10, 0x20, 0x21, 0x3c,

    /* U+0044 "D" */
    0xf9, 0x1a, 0x1c, 0x18, 0x30, 0x60, 0xc6, 0xf8,

    /* U+0045 "E" */
    0xfc, 0x21, 0xf, 0xc2, 0x10, 0xf8,

    /* U+0046 "F" */
    0xfc, 0x21, 0xf, 0xc2, 0x10, 0x80,

    /* U+0047 "G" */
    0x3c, 0x86, 0x4, 0x8, 0xf0, 0x60, 0xa1, 0x3c,

    /* U+0048 "H" */
    0x86, 0x18, 0x61, 0xfe, 0x18, 0x61, 0x84,

    /* U+0049 "I" */
    0xe9, 0x24, 0x92, 0xe0,

    /* U+004A "J" */
    0x71, 0x11, 0x11, 0x11, 0xe0,

    /* U+004B "K" */
    0x8e, 0x6b, 0x28, 0xe2, 0xc9, 0x22, 0x8c,

    /* U+004C "L" */
    0x84, 0x21, 0x8, 0x42, 0x10, 0xf8,

    /* U+004D "M" */
    0xc7, 0x8e, 0xad, 0x5a, 0xb2, 0x64, 0xc1, 0x82,

    /* U+004E "N" */
    0xc7, 0x1a, 0x69, 0x96, 0x58, 0xe3, 0x84,

    /* U+004F "O" */
    0x3c, 0x42, 0x81, 0x81, 0x81, 0x81, 0x81, 0x42,
    0x3c,

    /* U+0050 "P" */
    0xf4, 0x63, 0x19, 0xfa, 0x10, 0x80,

    /* U+0051 "Q" */
    0x3c, 0x42, 0x81, 0x81, 0x81, 0x81, 0x81, 0x42,
    0x3c, 0x8, 0xc, 0x7,

    /* U+0052 "R" */
    0xf2, 0x28, 0xa2, 0xf2, 0x49, 0xa2, 0x84,

    /* U+0053 "S" */
    0x7e, 0x18, 0x30, 0x78, 0x30, 0x61, 0xf8,

    /* U+0054 "T" */
    0xfe, 0x20, 0x40, 0x81, 0x2, 0x4, 0x8, 0x10,

    /* U+0055 "U" */
    0x86, 0x18, 0x61, 0x86, 0x18, 0x73, 0x78,

    /* U+0056 "V" */
    0x83, 0x85, 0x12, 0x26, 0x45, 0xa, 0x1c, 0x10,

    /* U+0057 "W" */
    0x84, 0x69, 0x89, 0x29, 0x25, 0x24, 0xac, 0x65,
    0xc, 0x61, 0x8c, 0x31, 0x80,

    /* U+0058 "X" */
    0xc6, 0x88, 0xa1, 0xc1, 0x5, 0xa, 0x22, 0xc6,

    /* U+0059 "Y" */
    0xc6, 0x89, 0xa1, 0x41, 0x2, 0x4, 0x8, 0x10,

    /* U+005A "Z" */
    0xfc, 0x30, 0x84, 0x30, 0x84, 0x30, 0xfc,

    /* U+005B "[" */
    0xf2, 0x49, 0x24, 0x92, 0x70,

    /* U+005C "\\" */
    0x82, 0x10, 0x82, 0x10, 0x82, 0x10, 0x84, 0x10,

    /* U+005D "]" */
    0xe4, 0x92, 0x49, 0x24, 0xf0,

    /* U+005E "^" */
    0x10, 0x51, 0xa2, 0x28, 0x60,

    /* U+005F "_" */
    0xfe,

    /* U+0061 "a" */
    0xf0, 0x47, 0xd8, 0xc5, 0xe0,

    /* U+0062 "b" */
    0x84, 0x3d, 0x18, 0xc6, 0x33, 0xf0,

    /* U+0063 "c" */
    0x7e, 0x61, 0x8, 0x61, 0xe0,

    /* U+0064 "d" */
    0x8, 0x5f, 0x98, 0xc6, 0x31, 0x78,

    /* U+0065 "e" */
    0x73, 0x28, 0xbf, 0x83, 0x17, 0x80,

    /* U+0066 "f" */
    0x3a, 0x3c, 0x84, 0x21, 0x8, 0x40,

    /* U+0067 "g" */
    0x7e, 0x63, 0x18, 0xc5, 0xe1, 0xb, 0x80,

    /* U+0068 "h" */
    0x84, 0x3d, 0x18, 0xc6, 0x31, 0x88,

    /* U+0069 "i" */
    0xbf, 0x80,

    /* U+006A "j" */
    0x21, 0x92, 0x49, 0x24, 0xe0,

    /* U+006B "k" */
    0x84, 0x27, 0x6e, 0x72, 0x92, 0x88,

    /* U+006C "l" */
    0xff, 0x80,

    /* U+006D "m" */
    0xf7, 0x44, 0x62, 0x31, 0x18, 0x8c, 0x46, 0x22,

    /* U+006E "n" */
    0xf4, 0x63, 0x18, 0xc6, 0x20,

    /* U+006F "o" */
    0x7b, 0x38, 0x61, 0x87, 0x37, 0x80,

    /* U+0070 "p" */
    0xf4, 0x63, 0x18, 0xcf, 0xd0, 0x84, 0x0,

    /* U+0071 "q" */
    0x7e, 0x63, 0x18, 0xc5, 0xe1, 0x8, 0x40,

    /* U+0072 "r" */
    0xf2, 0x49, 0x20,

    /* U+0073 "s" */
    0x7c, 0x60, 0xe0, 0xc7, 0xc0,

    /* U+0074 "t" */
    0x44, 0xf4, 0x44, 0x44, 0x30,

    /* U+0075 "u" */
    0x8c, 0x63, 0x18, 0xc5, 0xe0,

    /* U+0076 "v" */
    0x85, 0x24, 0x92, 0x30, 0xc3, 0x0,

    /* U+0077 "w" */
    0x88, 0xa4, 0x95, 0x4a, 0xa5, 0x53, 0x10, 0x88,

    /* U+0078 "x" */
    0xcd, 0x23, 0xc, 0x31, 0x2c, 0xc0,

    /* U+0079 "y" */
    0x85, 0x24, 0x92, 0x30, 0xc3, 0x8, 0x21, 0x80,

    /* U+007A "z" */
    0xf8, 0xc4, 0x44, 0x63, 0xe0,

    /* U+007B "{" */
    0x19, 0x8, 0x42, 0x32, 0xc, 0x21, 0x8, 0x30,

    /* U+007C "|" */
    0xff, 0xf0,

    /* U+007D "}" */
    0xc1, 0x8, 0x42, 0x18, 0x26, 0x21, 0x9, 0x80,

    /* U+007E "~" */
    0x63, 0x26, 0x30,

    /* U+0404 "Є" */
    0x3c, 0x86, 0x7, 0xc8, 0x10, 0x30, 0x21, 0x3c,

    /* U+0406 "І" */
    0xe9, 0x24, 0x92, 0xe0,

    /* U+0407 "Ї" */
    0xa3, 0xa4, 0x92, 0x4b, 0x80,

    /* U+0410 "А" */
    0x10, 0x50, 0xa1, 0x44, 0x4f, 0x91, 0x61, 0x82,

    /* U+0411 "Б" */
    0xfa, 0x8, 0x20, 0xfa, 0x18, 0x61, 0xf8,

    /* U+0412 "В" */
    0xf2, 0x28, 0xa2, 0xfa, 0x18, 0x63, 0xf8,

    /* U+0413 "Г" */
    0xfc, 0x21, 0x8, 0x42, 0x10, 0x80,

    /* U+0414 "Д" */
    0x3e, 0x22, 0x22, 0x22, 0x22, 0x42, 0x42, 0x42,
    0xff, 0x81, 0x81,

    /* U+0415 "Е" */
    0xfc, 0x21, 0xf, 0xc2, 0x10, 0xf8,

    /* U+0416 "Ж" */
    0xc4, 0x64, 0x90, 0x92, 0xa, 0x81, 0xf0, 0x2a,
    0x9, 0x23, 0x26, 0x44, 0x60,

    /* U+0417 "З" */
    0x78, 0x10, 0x4e, 0x4, 0x10, 0x63, 0xf8,

    /* U+0418 "И" */
    0x86, 0x38, 0xe5, 0xb6, 0x9c, 0x71, 0x84,

    /* U+0419 "Й" */
    0x48, 0xe0, 0x21, 0x8e, 0x39, 0x6d, 0xa7, 0x1c,
    0x61,

    /* U+041A "К" */
    0x8e, 0x49, 0x2c, 0xe2, 0xc9, 0x22, 0x8c,

    /* U+041B "Л" */
    0x3e, 0x44, 0x89, 0x12, 0x24, 0x48, 0xa1, 0xc2,

    /* U+041C "М" */
    0xc7, 0x8e, 0xad, 0x5a, 0xb2, 0x64, 0xc1, 0x82,

    /* U+041D "Н" */
    0x86, 0x18, 0x61, 0xfe, 0x18, 0x61, 0x84,

    /* U+041E "О" */
    0x3c, 0x42, 0x81, 0x81, 0x81, 0x81, 0x81, 0x42,
    0x3c,

    /* U+041F "П" */
    0xfe, 0x18, 0x61, 0x86, 0x18, 0x61, 0x84,

    /* U+0420 "Р" */
    0xf4, 0x63, 0x19, 0xfa, 0x10, 0x80,

    /* U+0421 "С" */
    0x3c, 0x86, 0x4, 0x8, 0x10, 0x20, 0x21, 0x3c,

    /* U+0422 "Т" */
    0xfe, 0x20, 0x40, 0x81, 0x2, 0x4, 0x8, 0x10,

    /* U+0423 "У" */
    0xc2, 0x89, 0x11, 0x62, 0x87, 0x4, 0x8, 0x60,

    /* U+0424 "Ф" */
    0x8, 0x1f, 0x12, 0x51, 0x18, 0x8c, 0x45, 0x24,
    0x7c, 0x8, 0x0,

    /* U+0425 "Х" */
    0xc6, 0x88, 0xa1, 0xc1, 0x5, 0xa, 0x22, 0xc6,

    /* U+0426 "Ц" */
    0x85, 0xa, 0x14, 0x28, 0x50, 0xa1, 0x42, 0xfe,
    0x4, 0x8,

    /* U+0427 "Ч" */
    0x86, 0x18, 0x61, 0x85, 0xf0, 0x41, 0x4,

    /* U+0428 "Ш" */
    0x88, 0xc4, 0x62, 0x31, 0x18, 0x8c, 0x46, 0x23,
    0x11, 0xff, 0x80,

    /* U+0429 "Щ" */
    0x88, 0xa2, 0x28, 0x8a, 0x22, 0x88, 0xa2, 0x28,
    0x8a, 0x22, 0xff, 0xc0, 0x10, 0x4,

    /* U+042C "Ь" */
    0x82, 0x8, 0x20, 0xfa, 0x18, 0x63, 0xf8,

    /* U+042E "Ю" */
    0x87, 0x22, 0x29, 0x7, 0xc1, 0x90, 0x64, 0x19,
    0x6, 0x22, 0x87, 0x0,

    /* U+042F "Я" */
    0x3d, 0x14, 0x51, 0x3c, 0x92, 0x51, 0xc4,

    /* U+0430 "а" */
    0xf0, 0x47, 0xd8, 0xc5, 0xe0,

    /* U+0431 "б" */
    0x5, 0xf8, 0x3e, 0x8e, 0x18, 0x61, 0x49, 0xe0,

    /* U+0432 "в" */
    0xf4, 0xe7, 0xe8, 0xc7, 0xc0,

    /* U+0433 "г" */
    0xf8, 0x88, 0x88, 0x80,

    /* U+0434 "д" */
    0x3c, 0x92, 0x49, 0x45, 0x1f, 0xe1,

    /* U+0435 "е" */
    0x73, 0x28, 0xbf, 0x83, 0x17, 0x80,

    /* U+0436 "ж" */
    0xc9, 0x95, 0xa, 0x83, 0x82, 0xa3, 0x59, 0x26,

    /* U+0437 "з" */
    0xf4, 0x42, 0x60, 0xc7, 0xc0,

    /* U+0438 "и" */
    0x8c, 0xe7, 0x5c, 0xe6, 0x20,

    /* U+0439 "й" */
    0x4b, 0x81, 0x19, 0xce, 0xb9, 0xcc, 0x40,

    /* U+043A "к" */
    0x9d, 0xa9, 0xca, 0x4a, 0x60,

    /* U+043B "л" */
    0x7a, 0x52, 0x94, 0xa6, 0x20,

    /* U+043C "м" */
    0xcf, 0x3c, 0xed, 0xb6, 0x18, 0x40,

    /* U+043D "н" */
    0x8c, 0x63, 0xf8, 0xc6, 0x20,

    /* U+043E "о" */
    0x7b, 0x38, 0x61, 0x87, 0x37, 0x80,

    /* U+043F "п" */
    0xfc, 0x63, 0x18, 0xc6, 0x20,

    /* U+0440 "р" */
    0xf4, 0x63, 0x18, 0xcf, 0xd0, 0x84, 0x0,

    /* U+0441 "с" */
    0x7e, 0x61, 0x8, 0x61, 0xe0,

    /* U+0442 "т" */
    0xfc, 0x82, 0x8, 0x20, 0x82, 0x0,

    /* U+0443 "у" */
    0x85, 0x24, 0x92, 0x30, 0xc3, 0x8, 0x21, 0x80,

    /* U+0444 "ф" */
    0x8, 0x4, 0x1f, 0xd9, 0x38, 0x8c, 0x46, 0x23,
    0x93, 0x7f, 0x4, 0x2, 0x1, 0x0,

    /* U+0445 "х" */
    0xcd, 0x23, 0xc, 0x31, 0x2c, 0xc0,

    /* U+0446 "ц" */
    0x8a, 0x28, 0xa2, 0x8a, 0x2f, 0xc1,

    /* U+0447 "ч" */
    0x8c, 0x63, 0x17, 0x84, 0x20,

    /* U+0448 "ш" */
    0x93, 0x26, 0x4c, 0x99, 0x32, 0x7f, 0x80,

    /* U+0449 "щ" */
    0x91, 0x91, 0x91, 0x91, 0x91, 0x91, 0xff, 0x1,

    /* U+044C "ь" */
    0x84, 0x21, 0xe8, 0xc7, 0xc0,

    /* U+044E "ю" */
    0x9e, 0xb3, 0xa1, 0xe1, 0xa1, 0xb3, 0x9e,

    /* U+044F "я" */
    0x3d, 0x14, 0x4f, 0x25, 0x94, 0x40,

    /* U+0454 "є" */
    0x7e, 0x61, 0xe8, 0x61, 0xe0,

    /* U+0456 "і" */
    0xbf, 0x80,

    /* U+0457 "ї" */
    0xa1, 0x24, 0x92, 0x40,

    /* U+0490 "Ґ" */
    0x8, 0x43, 0xf8, 0x42, 0x10, 0x84, 0x21, 0x0,

    /* U+0491 "ґ" */
    0x11, 0xf8, 0x88, 0x88, 0x80,

    /* U+2116 "№" */
    0xc4, 0xec, 0x51, 0xa5, 0x1a, 0x51, 0x94, 0xe9,
    0xc0, 0x8c, 0xe8, 0xc0,

    /* U+21BB "↻" */
    0x0, 0x63, 0xed, 0xc7, 0xf1, 0xfc, 0x1, 0x80,
    0x30, 0x3, 0x0, 0x30, 0x83, 0xe0,

    /* U+2604 "☄" */
    0x0, 0x20, 0x7e, 0x1f, 0xe3, 0xfe, 0x7f, 0xcc,
    0x3e, 0xb1, 0xc8, 0x18, 0x89, 0x84, 0x30, 0x3e,
    0x0,

    /* U+F03C "" */
    0xff, 0xe0, 0x0, 0x0, 0x43, 0xfe, 0x1, 0xc0,
    0x21, 0xf8, 0x0, 0x0, 0x1f, 0xfc,

    /* U+F05B "" */
    0x6, 0x0, 0xf0, 0x1f, 0x83, 0x6c, 0x60, 0x66,
    0x6, 0xf6, 0xf6, 0x6, 0x60, 0x63, 0x6c, 0x1f,
    0x80, 0xf0, 0x6, 0x0,

    /* U+F070 "" */
    0x80, 0x1, 0x8f, 0x80, 0xff, 0x80, 0xe3, 0xc0,
    0xd3, 0x8c, 0xf3, 0x9c, 0x77, 0x38, 0x6e, 0x38,
    0x78, 0x78, 0x70, 0x7f, 0x20, 0x3e, 0x30, 0x0,
    0x20,

    /* U+F073 "" */
    0x0, 0xc, 0xcf, 0xff, 0xff, 0x0, 0x3f, 0xf9,
    0x26, 0x49, 0xff, 0xe4, 0x99, 0x27, 0xff,

    /* U+F204 "" */
    0x3f, 0xe2, 0x1, 0xa0, 0x7, 0x30, 0x3b, 0xc1,
    0xde, 0xe, 0x60, 0x68, 0x6, 0x3f, 0xe0,

    /* U+F205 "" */
    0x3f, 0xe3, 0xff, 0xbf, 0xcf, 0xfc, 0x3f, 0xe1,
    0xff, 0xf, 0xfc, 0xef, 0xfe, 0x3f, 0xe0,

    /* U+F241 "" */
    0xff, 0xfb, 0x0, 0x6d, 0xf1, 0xf7, 0xc7, 0xdf,
    0x1f, 0x0, 0x67, 0xff, 0x80,

    /* U+F242 "" */
    0xff, 0xfb, 0x0, 0x6d, 0xe1, 0xf7, 0x87, 0xde,
    0x1f, 0x0, 0x67, 0xff, 0x80,

    /* U+F243 "" */
    0xff, 0xfb, 0x0, 0x6d, 0x81, 0xf6, 0x7, 0xd8,
    0x1f, 0x0, 0x67, 0xff, 0x80,

    /* U+F244 "" */
    0xff, 0xfb, 0x0, 0x6c, 0x1, 0xf0, 0x7, 0xc0,
    0x1f, 0x0, 0x67, 0xff, 0x80,

    /* U+F246 "" */
    0xfc, 0xc3, 0xc, 0x31, 0xf3, 0xc, 0x30, 0xcf,
    0xc0,

    /* U+F3C5 "" */
    0x3e, 0x3f, 0xbf, 0xfc, 0x7e, 0x3f, 0x1f, 0xfc,
    0xfe, 0x3e, 0x1f, 0x7, 0x1, 0x0,

    /* U+F568 "" */
    0x6, 0x0, 0x90, 0xf, 0x0, 0xf0, 0x1f, 0x87,
    0x9a, 0x78, 0xe7, 0xf8, 0xe0, 0x7e, 0x7, 0xc0,
    0x10,

    /* U+F624 "" */
    0xf, 0x3, 0xfc, 0x7d, 0xe6, 0x56, 0xfd, 0xff,
    0xdf, 0xcd, 0x9f, 0xdf, 0xf8, 0xf7, 0xde, 0x3f,
    0xc0, 0xf0,

    /* U+F689 "" */
    0xe, 0x3, 0xf8, 0x7f, 0x87, 0x1c, 0xf5, 0xcf,
    0x1c, 0x71, 0xc7, 0xbc, 0x3f, 0xc1, 0xee, 0x0,
    0x70, 0x3,

    /* U+F75F "" */
    0x7b, 0xc1, 0xff, 0xd3, 0xff, 0xff, 0xff, 0xff,
    0xff, 0xef, 0xff, 0x80, 0x78, 0x0, 0x0, 0x7f,
    0xfe, 0x0, 0x3, 0xdf, 0xf0,

    /* U+F76B "" */
    0x38, 0xc9, 0x97, 0x32, 0xe6, 0x6c, 0xc1, 0x98,
    0x33, 0x5, 0xb0, 0xb6, 0x19, 0xc0, 0xf0, 0x0,

    /* U+F78C "" */
    0xc0, 0x3f, 0x9f, 0x79, 0xe7, 0x9e, 0x79, 0xe0,
    0x0, 0x79, 0xe7, 0x9e, 0x79, 0xef, 0x9f, 0xc0,
    0x30,

    /* U+F7BF "" */
    0xc, 0x1, 0xec, 0x33, 0xe3, 0x3e, 0x1f, 0xc0,
    0xfe, 0xff, 0x37, 0xf3, 0x3d, 0xe3, 0xcc, 0x4c,
    0x0, 0x40,

    /* U+F7C0 "" */
    0x7, 0xc0, 0x7, 0x1, 0xdc, 0x3, 0x64, 0xd,
    0xb0, 0x2d, 0xd9, 0x6f, 0x0, 0x7c, 0x3, 0xf0,
    0xf, 0xc0, 0x8, 0x0,

    /* U+F7D9 "" */
    0x41, 0xcf, 0x38, 0x77, 0x13, 0x73, 0x9, 0xf0,
    0x46, 0x1b, 0x83, 0xbc, 0x7b, 0xef, 0x1f, 0xa0,
    0xf4, 0x4,

    /* U+F884 "" */
    0x31, 0x80, 0xc0, 0x3, 0x0, 0xc, 0x78, 0x30,
    0x0, 0xc0, 0x3, 0x1f, 0x3f, 0x0, 0x78, 0x0,
    0xc7, 0xf0,

    /* U+1F310 "🌐" */
    0x0, 0x1, 0x68, 0x3f, 0xc6, 0xf6, 0x0, 0xe,
    0xf7, 0xef, 0x7e, 0xf7, 0x0, 0x6, 0xf6, 0x3f,
    0xc1, 0x68, 0x0, 0x0,

    /* U+1F50B "🔋" */
    0xff, 0xfb, 0x0, 0x6d, 0xfd, 0xf7, 0xf7, 0xdf,
    0xdf, 0x0, 0x67, 0xff, 0x80,

    /* U+1F553 "🕓" */
    0xf, 0x3, 0xfc, 0x79, 0xef, 0x9f, 0xf9, 0xff,
    0x9f, 0xfc, 0x7f, 0xf7, 0x7f, 0xe7, 0xfe, 0x3f,
    0xc0, 0xf0,

    /* U+1F5D8 "🗘" */
    0x0, 0x31, 0xfb, 0x30, 0xf6, 0x1f, 0x40, 0x0,
    0x0, 0xf8, 0x2f, 0x6, 0xf8, 0xcc, 0xf8,

    /* U+1F603 "😃" */
    0xf, 0x3, 0xfc, 0x7f, 0xe6, 0x66, 0xe6, 0x7e,
    0x67, 0xff, 0xff, 0xff, 0xe0, 0x76, 0x6, 0x70,
    0xe3, 0xfc, 0xf, 0x0,

    /* U+1F9ED "🧭" */
    0x1f, 0x87, 0xfe, 0x7f, 0xef, 0xc7, 0xf0, 0xff,
    0x6f, 0xf0, 0xfe, 0x3f, 0x7f, 0xe7, 0xfe, 0x1f,
    0x80
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 64, .box_w = 1, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2, .adv_w = 77, .box_w = 3, .box_h = 3, .ofs_x = 1, .ofs_y = 6},
    {.bitmap_index = 4, .adv_w = 140, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 12, .adv_w = 105, .box_w = 5, .box_h = 11, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 19, .adv_w = 188, .box_w = 11, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 32, .adv_w = 129, .box_w = 8, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 41, .adv_w = 41, .box_w = 1, .box_h = 3, .ofs_x = 1, .ofs_y = 6},
    {.bitmap_index = 42, .adv_w = 74, .box_w = 3, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 47, .adv_w = 74, .box_w = 4, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 53, .adv_w = 105, .box_w = 5, .box_h = 5, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 57, .adv_w = 140, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 64, .adv_w = 58, .box_w = 3, .box_h = 4, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 66, .adv_w = 70, .box_w = 3, .box_h = 1, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 67, .adv_w = 58, .box_w = 1, .box_h = 1, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 68, .adv_w = 73, .box_w = 4, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 74, .adv_w = 105, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 80, .adv_w = 105, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 86, .adv_w = 105, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 92, .adv_w = 105, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 98, .adv_w = 105, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 105, .adv_w = 105, .box_w = 6, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 112, .adv_w = 105, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 119, .adv_w = 105, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 126, .adv_w = 105, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 132, .adv_w = 105, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 139, .adv_w = 68, .box_w = 1, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 140, .adv_w = 140, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 147, .adv_w = 140, .box_w = 7, .box_h = 4, .ofs_x = 1, .ofs_y = 2},
    {.bitmap_index = 151, .adv_w = 140, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 158, .adv_w = 91, .box_w = 4, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 163, .adv_w = 175, .box_w = 10, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 176, .adv_w = 115, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 184, .adv_w = 113, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 191, .adv_w = 115, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 199, .adv_w = 130, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 207, .adv_w = 108, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 213, .adv_w = 100, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 219, .adv_w = 128, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 227, .adv_w = 130, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 234, .adv_w = 72, .box_w = 3, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 238, .adv_w = 80, .box_w = 4, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 243, .adv_w = 113, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 250, .adv_w = 96, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 256, .adv_w = 148, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 264, .adv_w = 128, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 271, .adv_w = 136, .box_w = 8, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 280, .adv_w = 106, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 286, .adv_w = 136, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 298, .adv_w = 119, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 305, .adv_w = 107, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 312, .adv_w = 112, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 320, .adv_w = 126, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 327, .adv_w = 115, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 335, .adv_w = 173, .box_w = 11, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 348, .adv_w = 111, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 356, .adv_w = 111, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 364, .adv_w = 107, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 371, .adv_w = 74, .box_w = 3, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 376, .adv_w = 73, .box_w = 5, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 384, .adv_w = 74, .box_w = 3, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 389, .adv_w = 140, .box_w = 7, .box_h = 5, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 394, .adv_w = 105, .box_w = 7, .box_h = 1, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 395, .adv_w = 101, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 400, .adv_w = 106, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 406, .adv_w = 89, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 411, .adv_w = 106, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 417, .adv_w = 101, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 423, .adv_w = 61, .box_w = 5, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 429, .adv_w = 106, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 436, .adv_w = 107, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 442, .adv_w = 44, .box_w = 1, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 444, .adv_w = 54, .box_w = 3, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 449, .adv_w = 96, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 455, .adv_w = 44, .box_w = 1, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 457, .adv_w = 161, .box_w = 9, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 465, .adv_w = 107, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 470, .adv_w = 104, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 476, .adv_w = 106, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 483, .adv_w = 106, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 490, .adv_w = 69, .box_w = 3, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 493, .adv_w = 86, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 498, .adv_w = 64, .box_w = 4, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 503, .adv_w = 107, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 508, .adv_w = 96, .box_w = 6, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 514, .adv_w = 143, .box_w = 9, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 522, .adv_w = 95, .box_w = 6, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 528, .adv_w = 96, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 536, .adv_w = 85, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 541, .adv_w = 92, .box_w = 5, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 549, .adv_w = 73, .box_w = 1, .box_h = 12, .ofs_x = 2, .ofs_y = -3},
    {.bitmap_index = 551, .adv_w = 92, .box_w = 5, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 559, .adv_w = 140, .box_w = 7, .box_h = 3, .ofs_x = 1, .ofs_y = 2},
    {.bitmap_index = 562, .adv_w = 115, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 570, .adv_w = 72, .box_w = 3, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 574, .adv_w = 72, .box_w = 3, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 579, .adv_w = 115, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 587, .adv_w = 113, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 594, .adv_w = 113, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 601, .adv_w = 97, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 607, .adv_w = 131, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 618, .adv_w = 108, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 624, .adv_w = 172, .box_w = 11, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 637, .adv_w = 102, .box_w = 6, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 644, .adv_w = 129, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 651, .adv_w = 129, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 660, .adv_w = 116, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 667, .adv_w = 130, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 675, .adv_w = 148, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 683, .adv_w = 130, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 690, .adv_w = 136, .box_w = 8, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 699, .adv_w = 130, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 706, .adv_w = 106, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 712, .adv_w = 115, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 720, .adv_w = 112, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 728, .adv_w = 110, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 736, .adv_w = 144, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 747, .adv_w = 111, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 755, .adv_w = 132, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 765, .adv_w = 122, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 772, .adv_w = 181, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 783, .adv_w = 184, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 797, .adv_w = 112, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 804, .adv_w = 183, .box_w = 10, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 816, .adv_w = 117, .box_w = 6, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 823, .adv_w = 101, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 828, .adv_w = 106, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 836, .adv_w = 101, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 841, .adv_w = 80, .box_w = 4, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 845, .adv_w = 107, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 851, .adv_w = 101, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 857, .adv_w = 140, .box_w = 9, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 865, .adv_w = 88, .box_w = 5, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 870, .adv_w = 108, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 875, .adv_w = 108, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 882, .adv_w = 96, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 887, .adv_w = 107, .box_w = 5, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 892, .adv_w = 123, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 898, .adv_w = 108, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 903, .adv_w = 104, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 909, .adv_w = 108, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 914, .adv_w = 106, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 921, .adv_w = 89, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 926, .adv_w = 90, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 932, .adv_w = 96, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 940, .adv_w = 146, .box_w = 9, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 954, .adv_w = 95, .box_w = 6, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 960, .adv_w = 110, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 966, .adv_w = 104, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 971, .adv_w = 149, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 978, .adv_w = 152, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 986, .adv_w = 96, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 991, .adv_w = 146, .box_w = 8, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 998, .adv_w = 101, .box_w = 6, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1004, .adv_w = 90, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1009, .adv_w = 44, .box_w = 1, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1011, .adv_w = 44, .box_w = 3, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1015, .adv_w = 98, .box_w = 5, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1023, .adv_w = 80, .box_w = 4, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1028, .adv_w = 219, .box_w = 12, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1040, .adv_w = 192, .box_w = 11, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1054, .adv_w = 192, .box_w = 12, .box_h = 11, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1071, .adv_w = 168, .box_w = 11, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1085, .adv_w = 192, .box_w = 12, .box_h = 13, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1105, .adv_w = 240, .box_w = 15, .box_h = 13, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1130, .adv_w = 168, .box_w = 10, .box_h = 12, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1145, .adv_w = 216, .box_w = 13, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1160, .adv_w = 216, .box_w = 13, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1175, .adv_w = 216, .box_w = 14, .box_h = 7, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1188, .adv_w = 216, .box_w = 14, .box_h = 7, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1201, .adv_w = 216, .box_w = 14, .box_h = 7, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1214, .adv_w = 216, .box_w = 14, .box_h = 7, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1227, .adv_w = 96, .box_w = 6, .box_h = 11, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1236, .adv_w = 144, .box_w = 9, .box_h = 12, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1250, .adv_w = 192, .box_w = 12, .box_h = 11, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1267, .adv_w = 192, .box_w = 12, .box_h = 12, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1285, .adv_w = 192, .box_w = 12, .box_h = 12, .ofs_x = -1, .ofs_y = -1},
    {.bitmap_index = 1303, .adv_w = 240, .box_w = 15, .box_h = 11, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1324, .adv_w = 192, .box_w = 11, .box_h = 11, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1340, .adv_w = 192, .box_w = 12, .box_h = 11, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1357, .adv_w = 192, .box_w = 12, .box_h = 12, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 1375, .adv_w = 192, .box_w = 13, .box_h = 12, .ofs_x = -1, .ofs_y = -2},
    {.bitmap_index = 1395, .adv_w = 192, .box_w = 12, .box_h = 12, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1413, .adv_w = 216, .box_w = 14, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1431, .adv_w = 192, .box_w = 12, .box_h = 13, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1451, .adv_w = 216, .box_w = 14, .box_h = 7, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 1464, .adv_w = 192, .box_w = 12, .box_h = 12, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1482, .adv_w = 192, .box_w = 12, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1497, .adv_w = 192, .box_w = 12, .box_h = 13, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 1517, .adv_w = 192, .box_w = 12, .box_h = 11, .ofs_x = 0, .ofs_y = -1}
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
    -9, 2, 5, -8, -5, -8, -8, -4,
    -3, -9, -2, -13, -4, -4, -7, -12,
    -3, -2, -4, -2, -4, -4, -4, -9,
    -12, -15, -5, -9, -9, -2, -2, -14,
    -14, -4, 0, -11, -1, -5, -4, -7,
    -1, -1, -3, -1, -3, -2, 1, -2,
    1, 1, 1, 1, -5, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 0,
    -4, -4, -4, -2, -4, -2, -1, -2,
    -2, -27, -27, -5, 5, -9, -6, 3,
    -9, -4, -4, -3, -2, -2, -2, -2,
    -2, -1, -1, -2, -1, -1, -2, -3,
    -2, -2, -1, -10, -2, -4, -5, -5,
    -4, -5, -5, -5, -11, -14, -4, -2,
    -2, 9, -2, -2, -15, -10, -9, -14,
    -10, -10, -3, -3, -1, -4, -1, -2,
    -2, -27, -27, -4, -7, 2, -4, -4,
    -4, -3, -3, -9, -5, -2, -2, -3,
    -3, -1, -4, -2, -2, -1, -2, 0,
    0, 0, 1, -3, -2, -3, 2, -26,
    -13, -26, -18, 5, -11, -4, -4, -6,
    -4, -1, -9, -7, 2, -21, -20, -20,
    -19, -20, -18, -16, -18, -18, -18, -18,
    -15, 2, -2, -2, -1, -26, -4, -26,
    -7, -5, -9, -9, -9, -5, -6, -26,
    -4, -20, -7, -4, -7, -7, -7, -3,
    -3, -5, -7, -1, -1, -1, -3, -4,
    -4, -3, -6, -26, -12, -26, -18, -7,
    -6, -2, -12, -11, -12, -12, -9, -9,
    -12, -9, -12, -9, -10, -10, -9, -5,
    -2, -2, -2, -1, -4, -5, -5, -4,
    -6, 2, 5, -1, -1, -1, -3, -2,
    0, -2, -9, -1, -12, 8, 8, 9,
    6, -14, -6, -14, 11, 9, 9, -2,
    -2, -2, -1, -1, -2, -1, -1, -2,
    -1, -1, -1, -2, -2, -2, 9, 1,
    -2, -1, -2, 0, 0, 0, 0, -9,
    -2, -2, 0, 0, 1, 0, -2, -1,
    -2, -2, -1, -2, -3, -2, -1, -2,
    -1, -3, -2, 0, -26, -2, -26, -3,
    -1, -1, -1, -1, -1, -1, -4, -1,
    -2, -2, -16, -4, -16, -4, -1, -1,
    -6, -2, -6, -2, -4, -2, -1, -2,
    -1, -2, -17, -4, -17, -4, -1, -1,
    -1, -1, -1, -1, -2, -1, -1, -1,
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

extern const lv_font_t lv_font_montserrat_12;


/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t font_ua_12 = {
#else
lv_font_t font_ua_12 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 15,          /*The maximum line height required by the font*/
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
    .fallback = &lv_font_montserrat_12,
#endif
    .user_data = NULL,
};



#endif /*#if FONT_UA_12*/
