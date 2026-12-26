
/* ==== FUN_15f0_0c84 @ 15f0:0c84 ==== 
 * signature: undefined __stdcall16far FUN_15f0_0c84(undefined4 * param_1, int * param_2)
 * body: 15f0:0c84-15f0:0ce9
 */

void __stdcall16far FUN_15f0_0c84(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_e;
  undefined4 local_a;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  iVar2 = (int)*(undefined4 *)param_2;
  iVar1 = *(int *)(iVar2 + 8);
  if ((int)(*(int *)(iVar2 + 10) - (uint)(iVar1 == 0)) < 0) {
    local_e = 2;
    local_a = 0;
  }
  else {
    iVar1 = (iVar1 + -1) * 8 + *param_2;
    local_e = *(undefined4 *)(iVar1 + 0x14);
    local_a = *(undefined4 *)(iVar1 + 0x18);
  }
  *param_1 = local_e;
  ((undefined4 *)param_1)[1] = local_a;
  return;
}


