
/* ==== FUN_15e0_5300 @ 15e0:5300 ==== 
 * signature: undefined __stdcall16far FUN_15e0_5300(int * param_1, int * param_2, undefined2 param_3, undefined4 * param_4)
 * body: 15e0:5300-15e0:533b
 */

void __stdcall16far FUN_15e0_5300(int *param_1,int *param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar2 = (int)*param_4;
  iVar1 = *(int *)(iVar2 + 0xe);
  iVar2 = *(int *)(iVar2 + 0xc);
  if ((iVar1 < 1) || (iVar2 <= iVar1)) {
    *param_2 = iVar2;
    *param_1 = iVar1;
  }
  else {
    DAT_1620_4656 = 0x13;
  }
  return;
}


