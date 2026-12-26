
/* ==== FUN_1610_cb3e @ 1610:cb3e ==== 
 * signature: undefined4 __stdcall16far FUN_1610_cb3e(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:cb3e-1610:cbde
 */

/* WARNING: Removing unreachable block (ram,0x1610cb6e) */

undefined4 __stdcall16far FUN_1610_cb3e(uint param_1,int param_2,int *param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 uVar5;
  int local_8;
  undefined2 local_6;
  
  if ((((param_3 == (int *)0x0) && (param_4 == 0)) ||
      (lVar4 = FUN_1610_caf5(param_3,param_4), lVar4 < CONCAT22(param_2,param_1))) ||
     ((param_2 < 1 && ((param_2 < 0 || (param_1 == 0)))))) {
    uVar1 = 0;
    uVar3 = 0;
  }
  else {
    uVar5 = FUN_1618_1e92(1,0,(int *)CONCAT22(param_4,param_3));
    iVar2 = FUN_1008_0f18();
    local_6 = (undefined2)((ulong)uVar5 >> 0x10);
    local_8 = (int)uVar5;
    uVar1 = *(undefined2 *)(iVar2 + local_8);
    uVar3 = ((undefined2 *)(iVar2 + local_8))[1];
  }
  return CONCAT22(uVar3,uVar1);
}


