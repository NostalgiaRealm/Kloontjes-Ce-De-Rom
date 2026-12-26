
/* ==== FUN_14e0_092c @ 14e0:092c ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_092c(uint * param_1, uint param_2, undefined4 param_3)
 * body: 14e0:092c-14e0:0958;14e0:095a-14e0:098f
 */

undefined4 __stdcall16far FUN_14e0_092c(uint *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long local_a;
  undefined4 uStack_6;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if (*(long *)(iVar2 + 0x14) < (long)(int)param_2) {
    uVar4 = FUN_14e0_0000((undefined4 *)0x0,param_2 + 0x7e0,
                          (((int)param_2 >> 0xf) + -0x7ffb) - (uint)(param_2 < 0xf820));
    return uVar4;
  }
  iVar1 = *(int *)(iVar2 + 0x18) + param_2 * 8;
  local_a = *(long *)(iVar1 + -8);
  uStack_6 = *(undefined4 *)(iVar1 + -4);
  uVar4 = FUN_11f8_0950(param_1,&local_a,unaff_SS);
  return uVar4;
}


