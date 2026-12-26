
/* ==== FUN_1350_08aa @ 1350:08aa ==== 
 * signature: undefined __stdcall16far FUN_1350_08aa(long param_1, int * param_2)
 * body: 1350:08aa-1350:0916;1350:0918-1350:0928
 */

void __stdcall16far FUN_1350_08aa(long param_1,int *param_2)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  if ((*(int *)&DAT_1628_0f72 != 0) && (iVar3 = FUN_1578_0220(), iVar3 != 0)) {
    return;
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  plVar4 = (long *)(iVar3 + 0x3e);
  if (*plVar4 == param_1) {
    FUN_1088_002e(param_2,4);
    return;
  }
  lVar2 = *plVar4;
  uVar1 = *(undefined2 *)(iVar3 + 0x40);
  *plVar4 = param_1;
  FUN_1088_002e(param_2,4);
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  *(undefined2 *)(iVar3 + 0x3e) = (int)lVar2;
  *(undefined2 *)(iVar3 + 0x40) = uVar1;
  return;
}


