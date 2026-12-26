
/* ==== FUN_15c8_d856 @ 15c8:d856 ==== 
 * signature: undefined __stdcall16far FUN_15c8_d856(long param_1, int param_2, undefined2 param_3)
 * body: 15c8:d856-15c8:d8d3
 */

void __stdcall16far FUN_15c8_d856(long param_1,int param_2,undefined2 param_3)

{
  long lVar1;
  long *plVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  FUN_15d0_0248(param_2,param_3);
  uVar3 = extraout_DX;
  plVar2 = (long *)FUN_15d0_00b6(param_1,param_2,param_3);
  lVar1 = *plVar2;
  FUN_15d0_027e(param_2,param_3);
  if ((lVar1 != 0x44524346) && (lVar1 != 0x56574346)) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(param_2 + 0x8a) >> 0x10);
    puVar4 = (undefined4 *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 0x8a) + (int)param_1 * 4);
    plVar2 = *(long **)puVar4;
    uVar3 = *(undefined2 *)((int)puVar4 + 2);
    *puVar4 = 0;
    FUN_1058_0774((long *)CONCAT22(uVar3,plVar2));
  }
  return;
}


