
/* ==== FUN_1610_ed65 @ 1610:ed65 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_ed65(undefined2 param_1, undefined2 param_2, int param_3, int param_4, uint param_5, int param_6, int * param_7, undefined2 param_8)
 * body: 1610:ed65-1610:ee08
 */

undefined2 __stdcall16far
FUN_1610_ed65(undefined2 param_1,undefined2 param_2,int param_3,int param_4,uint param_5,int param_6
             ,int *param_7,undefined2 param_8)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int local_8;
  undefined2 local_6;
  
  uVar3 = FUN_1618_1e92(param_5,param_6,(int *)CONCAT22(param_8,param_7));
  if ((-1 < param_4) && ((0 < param_4 || (param_3 != 0)))) {
    iVar1 = FUN_1008_0f18();
    local_6 = (undefined2)((ulong)uVar3 >> 0x10);
    local_8 = (int)uVar3;
    puVar2 = (undefined2 *)(iVar1 + local_8 + 0x28);
    *puVar2 = param_1;
    puVar2[1] = param_2;
  }
  return 0;
}


