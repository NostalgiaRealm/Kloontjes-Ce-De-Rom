
/* ==== FUN_15c8_8d50 @ 15c8:8d50 ==== 
 * signature: long __stdcall16far FUN_15c8_8d50(uint * param_1, undefined2 param_2, int param_3, undefined4 param_4)
 * body: 15c8:8d50-15c8:8d70;15c8:8d72-15c8:8dd1
 */

long __stdcall16far FUN_15c8_8d50(uint *param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  long local_16;
  undefined4 uStack_12;
  uint local_e [2];
  uint local_a;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  if (*(long *)(iVar2 + 0x14) < (long)param_3) {
    return -0x7ffbf828;
  }
  iVar1 = *(int *)(iVar2 + 0x18) + param_3 * 8;
  local_16 = *(long *)(iVar1 + -8);
  uStack_12 = *(undefined4 *)(iVar1 + -4);
  lVar4 = FUN_14e0_02c0((uint *)CONCAT22(unaff_SS,local_e),&local_16,unaff_SS);
  if (lVar4 != 0) {
    return lVar4;
  }
  param_1[1] = local_a;
  *param_1 = local_e[0];
  return 0;
}


