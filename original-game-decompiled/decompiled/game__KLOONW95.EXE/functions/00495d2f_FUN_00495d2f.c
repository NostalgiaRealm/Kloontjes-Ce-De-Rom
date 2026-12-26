
/* ==== FUN_00495d2f @ 00495d2f ==== 
 * signature: undefined __stdcall FUN_00495d2f(byte * param_1)
 * body: 00495d2f-00495d97
 */

void FUN_00495d2f(byte *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045e4f4(DAT_00534a78,
                       *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x148 +
                               *DAT_0052a134),param_1);
  if ((char)uVar1 == '\0') {
    FUN_004b9500((int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134 + -0x13a),
                 param_1,0x104);
  }
  return;
}


