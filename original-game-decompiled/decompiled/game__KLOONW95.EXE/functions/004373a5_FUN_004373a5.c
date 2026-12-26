
/* ==== FUN_004373a5 @ 004373a5 ==== 
 * signature: undefined2 __stdcall FUN_004373a5(short param_1, byte * param_2)
 * body: 004373a5-0043742a
 */

undefined2 FUN_004373a5(short param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  byte local_10c [264];
  uint uVar5;
  
  iVar2 = FUN_0043722f(param_1);
  uVar5 = iVar2 - 1;
  bVar1 = false;
LAB_004373bd:
  uVar4 = (short)uVar5 + 1;
  uVar5 = (uint)uVar4;
  if ((short)uVar4 <= *(short *)(DAT_0052d490 + 0x2e)) goto code_r0x004373ca;
  goto LAB_004373f6;
code_r0x004373ca:
  FUN_00437269(uVar4,local_10c);
  FUN_004f2aae(local_10c);
  uVar3 = FUN_004b8c43(local_10c,param_2);
  if ((char)uVar3 != '\0') {
LAB_004373f6:
    if ((short)uVar4 <= *(short *)(DAT_0052d490 + 0x2e)) {
      return *(undefined2 *)(**(int **)(DAT_0052d490 + 0x30) + -4 + (short)uVar4 * 4);
    }
    if (bVar1) {
      return 0;
    }
    uVar5 = 0;
    bVar1 = true;
  }
  goto LAB_004373bd;
}


