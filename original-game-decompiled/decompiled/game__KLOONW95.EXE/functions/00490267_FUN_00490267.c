
/* ==== FUN_00490267 @ 00490267 ==== 
 * signature: undefined4 __stdcall FUN_00490267(int param_1, short * param_2)
 * body: 00490267-004902cf
 */

undefined4 FUN_00490267(int param_1,short *param_2)

{
  undefined4 *puVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short local_8 [4];
  
  sVar5 = 0;
  while ((((puVar1 = *(undefined4 **)((int)&DAT_005344a0 + sVar5 * 0x12),
           puVar1 == (undefined4 *)0x0 ||
           (psVar2 = (short *)*puVar1, *(int *)(psVar2 + 4) != param_1)) ||
          (uVar3 = FUN_004de7d0(param_2,psVar2,local_8), (char)uVar3 == '\0')) ||
         (iVar4 = FUN_004dc3c4(local_8,psVar2,8), iVar4 == 0))) {
    sVar5 = sVar5 + 1;
    if (0xf < sVar5) {
      return 0;
    }
  }
  return *(undefined4 *)((int)&DAT_005344a4 + sVar5 * 0x12);
}


