
/* ==== FUN_10019756 @ 10019756 ==== 
 * signature: int __stdcall FUN_10019756(uint param_1, byte param_2, byte param_3, byte param_4, byte param_5)
 * body: 10019756-10019814
 */

int FUN_10019756(uint param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  return ((param_1 >> 0x18) << ((param_2 & 3) << 3)) +
         ((param_1 >> 0x10 & 0xff) << ((param_3 & 3) << 3)) +
         ((param_1 >> 8 & 0xff) << ((param_4 & 3) << 3)) +
         ((param_1 & 0xff) << ((param_5 & 3) << 3));
}


