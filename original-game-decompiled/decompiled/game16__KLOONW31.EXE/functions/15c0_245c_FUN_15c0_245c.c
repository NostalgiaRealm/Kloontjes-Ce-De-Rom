
/* ==== FUN_15c0_245c @ 15c0:245c ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_245c(undefined4 * param_1, int param_2, int param_3, long param_4, int param_5, int param_6)
 * body: 15c0:245c-15c0:24e2
 */

undefined2 __stdcall16far
FUN_15c0_245c(undefined4 *param_1,int param_2,int param_3,long param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_6 != 0 || param_5 != 0) {
    *(int *)(param_2 + 0x14) = param_5;
    *(int *)(param_2 + 0x16) = param_6;
    *(undefined4 *)(param_2 + 0x10) = 0;
    if (param_1 != (undefined4 *)0x0) {
      puVar3 = FUN_15c0_220c(param_4,param_1);
      iVar2 = (int)((ulong)puVar3 >> 0x10);
      *(undefined2 *)(param_2 + 0x10) = (uint *)puVar3;
      *(int *)(param_2 + 0x12) = iVar2;
      if (iVar2 != 0 || *(int *)(param_2 + 0x10) != 0) {
        FUN_1010_0404();
      }
    }
    FUN_1168_07d4(param_2,param_3);
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)DAT_1628_2592 + 0x72) = uVar1;
    return (int)CONCAT31((int3)((ulong)uVar1 >> 8),1);
  }
  return 0;
}


