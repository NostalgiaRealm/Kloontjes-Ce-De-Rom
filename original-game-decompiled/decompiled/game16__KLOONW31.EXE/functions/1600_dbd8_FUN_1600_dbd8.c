
/* ==== FUN_1600_dbd8 @ 1600:dbd8 ==== 
 * signature: undefined __stdcall16far FUN_1600_dbd8(undefined2 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1600:dbd8-1600:dc2d
 */

void __stdcall16far FUN_1600_dbd8(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  uVar5 = uVar4;
  LSTRCPY();
  LSTRLEN(0x1778,(int)param_2);
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  uVar3 = uVar2;
  iVar1 = MCIGETERRORSTRING();
  if (iVar1 == 0) {
    _WSPRINTF(0x1778,param_2,0xcebc,(uint *)&UINT_1628_1620,uVar2,(int)param_3,uVar3,uVar4,uVar5);
  }
  return;
}


