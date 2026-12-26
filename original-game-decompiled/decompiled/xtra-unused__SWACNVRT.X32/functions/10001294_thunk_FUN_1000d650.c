
/* ==== thunk_FUN_1000d650 @ 10001294 ==== 
 * signature: bool __stdcall thunk_FUN_1000d650(undefined4 * param_1, undefined4 * param_2)
 * body: 10001294-10001298
 * thunk to: FUN_1000d650
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool thunk_FUN_1000d650(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  puVar3 = param_1;
  puVar4 = &DAT_10051f2c;
  for (iVar2 = 0x29; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = thunk_FUN_1000e0b0((int)param_1);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = DAT_10056ac0;
  if (DAT_10056ac0 < 1) {
    iVar2 = param_1[3];
  }
  fVar1 = _DAT_10085638 * 3.0517578e-05 * _DAT_10085638 * 3.0517578e-05;
  _DAT_10084a18 = _DAT_10084a18 * fVar1;
  _DAT_10084a1c = _DAT_10084a1c * fVar1;
  _DAT_1008447c = fVar1 * _DAT_1008447c;
  thunk_FUN_10005cb0();
  iVar2 = thunk_FUN_1000be20(iVar2,param_1[0xc],param_1[6],param_1[0x26],1,param_2,param_1[0x23]);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = thunk_FUN_1001d910(2);
  if (iVar2 == 0) {
    thunk_FUN_1001e8c0(1,0);
    return false;
  }
  DAT_10087018 = DAT_100873e8;
  DAT_1008701c = DAT_10087058;
  iVar2 = thunk_FUN_10010f00(DAT_10087058);
  if (iVar2 != 0) {
    log2((float10)_DAT_10085638);
    lVar5 = __ftol();
    DAT_1008c57c = (int)lVar5 * -4;
    iVar2 = thunk_FUN_10020250((int)param_1,&DAT_10051750);
    return (bool)('\x01' - (iVar2 == 0));
  }
  return false;
}


