
/* ==== FUN_004b811a @ 004b811a ==== 
 * signature: undefined __stdcall FUN_004b811a(int * param_1, short param_2)
 * body: 004b811a-004b816e
 */

void FUN_004b811a(int *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = FUN_00503542((int)param_1);
  if (param_2 == 0x20) {
    iVar1 = *param_1;
    for (iVar2 = iVar2 >> 2; 0 < iVar2; iVar2 = iVar2 + -1) {
      *(undefined1 *)(iVar1 + 3) = 0;
      iVar1 = iVar1 + 4;
    }
  }
  else if (param_2 == 0x10) {
    puVar3 = (ushort *)*param_1;
    for (iVar2 = iVar2 >> 1; 0 < iVar2; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar3 & 0x7fff;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


