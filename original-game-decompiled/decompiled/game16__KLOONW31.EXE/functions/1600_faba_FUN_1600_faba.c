
/* ==== FUN_1600_faba @ 1600:faba ==== 
 * signature: undefined2 __cdecl16far FUN_1600_faba(undefined4 param_1, uint * param_2)
 * body: 1600:faba-1600:fad8;1600:fada-1600:fb14
 */

undefined2 __cdecl16far FUN_1600_faba(undefined4 param_1,uint *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(long *)(iVar2 + 0xc) == 0) {
    uVar3 = 0x12e6;
  }
  else if (*(int *)(iVar2 + 0x14) == -1) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0xc) + 0x1c);
    uVar3 = (*(code *)*puVar1)();
  }
  else {
    uVar3 = FUN_1608_096c(param_1,(uint *)param_2,(int)((ulong)param_2 >> 0x10));
  }
  return uVar3;
}


