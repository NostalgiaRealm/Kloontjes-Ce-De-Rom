
/* ==== FUN_10003cf7 @ 10003cf7 ==== 
 * signature: undefined __cdecl FUN_10003cf7(int param_1, int param_2)
 * body: 10003cf7-10003d8e
 */

void __cdecl FUN_10003cf7(int param_1,int param_2)

{
  short sVar1;
  
  if (((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 4] == 0) ||
     ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5] != 2)) {
    sVar1 = (&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x13];
    (&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x15] =
         (ushort)(sVar1 % 0x12 != 0) + sVar1 / 0x12;
  }
  else {
    (&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x15] =
         (ushort)((*(int *)(&DAT_10011b24 +
                           ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 +
                           (int)(short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x14]) * 4)
                  * 3) % 0x12 != 0) +
         (short)((*(int *)(&DAT_10011b24 +
                          ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 +
                          (int)(short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x14]) * 4)
                 * 3) / 0x12);
  }
  return;
}


