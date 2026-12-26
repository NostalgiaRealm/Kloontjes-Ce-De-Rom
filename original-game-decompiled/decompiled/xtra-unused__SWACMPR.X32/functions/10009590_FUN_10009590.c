
/* ==== FUN_10009590 @ 10009590 ==== 
 * signature: bool __stdcall FUN_10009590(undefined4 * param_1, undefined4 * param_2)
 * body: 10009590-100096b7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_10009590(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  puVar3 = param_1;
  puVar4 = &DAT_1006c15c;
  for (iVar2 = 0x29; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = FUN_10013980((int)param_1);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = DAT_10071f68;
  if (DAT_10071f68 < 1) {
    iVar2 = param_1[3];
  }
  fVar1 = _DAT_10025318 * 3.0517578e-05 * _DAT_10025318 * 3.0517578e-05;
  _DAT_10025550 = _DAT_10025550 * fVar1;
  _DAT_10025554 = _DAT_10025554 * fVar1;
  _DAT_1002561c = fVar1 * _DAT_1002561c;
  FUN_100124b0();
  iVar2 = FUN_1000d510(iVar2,param_1[0xc],param_1[6],param_1[0x26],1,param_2,param_1[0x23]);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = FUN_10011c40(2);
  if (iVar2 == 0) {
    FUN_10004db0(1,0);
    return false;
  }
  DAT_1002fa40 = DAT_10022308;
  DAT_1002fa44 = DAT_1002fa80;
  iVar2 = FUN_100044b0(DAT_1002fa80);
  if (iVar2 != 0) {
    log2((float10)_DAT_10025318);
    lVar5 = __ftol();
    DAT_100326dc = (int)lVar5 * -4;
    iVar2 = FUN_10001bf0((int)param_1,&DAT_1006b1b0);
    return (bool)('\x01' - (iVar2 == 0));
  }
  return false;
}


