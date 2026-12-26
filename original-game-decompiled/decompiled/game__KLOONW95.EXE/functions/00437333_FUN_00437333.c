
/* ==== FUN_00437333 @ 00437333 ==== 
 * signature: undefined2 __stdcall FUN_00437333(byte * param_1)
 * body: 00437333-004373a4
 */

undefined2 FUN_00437333(byte *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  short sVar3;
  byte local_10c [264];
  
  FUN_004f2aae(param_1);
  sVar3 = 0;
  do {
    sVar3 = sVar3 + 1;
    if (*(short *)(DAT_0052d490 + 0x2e) < sVar3) break;
    FUN_00437269(sVar3,local_10c);
    FUN_004f2aae(local_10c);
    uVar2 = FUN_004b8c43(local_10c,param_1);
  } while ((char)uVar2 == '\0');
  if (*(short *)(DAT_0052d490 + 0x2e) < sVar3) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(**(int **)(DAT_0052d490 + 0x30) + -4 + sVar3 * 4);
  }
  return uVar1;
}


