
/* ==== FUN_15d8_6a1e @ 15d8:6a1e ==== 
 * signature: undefined __stdcall16far FUN_15d8_6a1e(undefined2 * param_1, undefined4 param_2)
 * body: 15d8:6a1e-15d8:6a54;15d8:6a56-15d8:6a77
 */

void __stdcall16far FUN_15d8_6a1e(undefined2 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (*(char *)(iVar3 + 0x5f2b) == '\0') {
    piVar1 = (int *)*(undefined2 *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 10);
  }
  else {
    piVar1 = (int *)*(undefined2 *)(iVar3 + 0xc);
    iVar2 = *(int *)(iVar3 + 0xe);
  }
  if (*(char *)(iVar3 + 0x5f2b) == '\0') {
    iVar3 = iVar3 + 0x18;
  }
  else {
    iVar3 = iVar3 + 0xfa8;
  }
  FUN_1610_f2c4(param_1,0,0,(uint)*(undefined4 *)(iVar3 + 4),
                (int)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10),piVar1,iVar2);
  return;
}


