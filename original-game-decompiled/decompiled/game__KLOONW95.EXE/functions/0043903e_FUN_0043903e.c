
/* ==== FUN_0043903e @ 0043903e ==== 
 * signature: undefined __stdcall FUN_0043903e(int param_1, short param_2, ushort param_3)
 * body: 0043903e-004390cf
 */

void FUN_0043903e(int param_1,short param_2,ushort param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  
  piVar1 = (int *)(param_2 * 0x14 + 0x5522 + param_1);
  if ((param_3 == 0) || (*(byte *)((int)piVar1 + 0xb) == param_3)) {
    if (*(char *)((int)piVar1 + 0xb) == '\x02') {
      puVar2 = (uint *)*piVar1;
      if (puVar2 != (uint *)0x0) {
        FUN_005038de(puVar2);
        FUN_00439114(*puVar2);
        FUN_00503904(puVar2);
        FUN_00502f5f(puVar2);
      }
    }
    else if (*(char *)((int)piVar1 + 0xb) == '\n') {
      if (*piVar1 != 0) {
        FUN_004020a5(piVar1);
      }
    }
    else {
      FUN_004f83d6(param_1,param_2);
    }
    *piVar1 = 0;
    iVar3 = FUN_004161a3(0);
    piVar1[1] = iVar3;
    *(undefined1 *)((int)piVar1 + 0xb) = 0;
  }
  return;
}


