
/* ==== FUN_1138_03fc @ 1138:03fc ==== 
 * signature: int * __stdcall16far FUN_1138_03fc(ulong param_1)
 * body: 1138:03fc-1138:044c;1138:044e-1138:047f
 */

int * __stdcall16far FUN_1138_03fc(ulong param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  int *piVar2;
  uint *puVar3;
  
  puVar3 = (uint *)&UINT_1628_1628;
  *(undefined2 *)*(undefined4 *)0x2a94 = 0;
  if ((((*(byte *)&DAT_1628_0060 & 8) == 0) || ((long)param_1 < 0)) ||
     (*(long *)&DAT_1628_0b66 <= (long)param_1)) {
    iVar1 = FUN_1078_031e(param_1,0x42);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)GLOBALLOCK((undefined2 *)&DAT_1628_1078,iVar1,puVar3);
    }
  }
  else {
    piVar2 = FUN_1130_01fa(0,param_1);
  }
  if (piVar2 == (int *)0x0) {
    *(undefined2 *)*(undefined4 *)0x2a94 = 0xff94;
    piVar2 = (int *)0x0;
  }
  else {
    *(long *)&DAT_1628_0b40 = *(long *)&DAT_1628_0b40 + param_1;
  }
  return piVar2;
}


