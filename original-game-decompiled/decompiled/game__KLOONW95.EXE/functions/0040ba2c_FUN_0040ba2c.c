
/* ==== FUN_0040ba2c @ 0040ba2c ==== 
 * signature: undefined __stdcall FUN_0040ba2c(short * param_1)
 * body: 0040ba2c-0040bc7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ba2c(short *param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  size_t _Size;
  
  DAT_005271d0 = 1;
  _memset(&DAT_00537380,0,0x50);
  _Size = (size_t)*param_1;
  if (0x4f < _Size) {
    _Size = 0x50;
  }
  FID_conflict__memcpy(&DAT_00537380,param_1,_Size);
  if (DAT_005373bc == (char *)0x0) {
    DAT_005373bc = s_ASIMainWndClass_0052723c;
  }
  if (DAT_005373c0 == (char *)0x0) {
    DAT_005373c0 = s_ASISubWndClass_0052722c;
  }
  if (DAT_005373c4 == (char *)0x0) {
    DAT_005373c4 = s_ASISubMDIWndClass_00527218;
  }
  if (DAT_005373c8 == (char *)0x0) {
    DAT_005373c8 = s_ASIPORT_RSR_0052720c;
  }
  if (DAT_005373cc == (undefined *)0x0) {
    DAT_005373cc = &DAT_00527208;
  }
  DVar1 = GetVersion();
  DAT_00537420 = (undefined2)DVar1;
  DAT_00537400 = 0x421;
  _DAT_0053735c = (undefined2)(DVar1 >> 0x10);
  DAT_005271bc = GlobalAddAtomA(s_ASI_wFlag_005271fc);
  DAT_005373f8 = DAT_00537388;
  DAT_005373e8 = GetDesktopWindow();
  DAT_005371b4 = DAT_0053738c;
  DAT_0053742c = DAT_00537390;
  DAT_005270f8 = 0;
  DAT_005270fc = DAT_00537394;
  DAT_0052cfc4 = GetMenu(DAT_0053738c);
  DAT_0053736c = DAT_00537398;
  DAT_0053721c = DAT_0053739c;
  DAT_005373f4 = DAT_005373a0;
  DAT_0052719c = FUN_004d0334;
  DAT_005271a0 = FUN_004c0b96;
  DAT_005271a4 = FUN_004c0aac;
  iVar2 = DAT_005373a4;
  if ((DAT_005373a4 != 0) && ((DAT_005270fc & 0x200) == 0)) {
    iVar2 = (*DAT_0053739c)(DAT_005373a4,DAT_005373f8);
  }
  iVar3 = DAT_005373a8;
  DAT_005271a8 = iVar2;
  if ((DAT_005373a8 != 0) && ((DAT_005270fc & 0x200) == 0)) {
    iVar3 = (*DAT_0053721c)(DAT_005373a8,DAT_005373f8);
  }
  iVar2 = DAT_005373b4;
  DAT_005271ac = iVar3;
  if ((DAT_005373b4 != 0) && ((DAT_005270fc & 0x200) == 0)) {
    iVar2 = (*DAT_0053721c)(DAT_005373b4,DAT_005373f8);
  }
  DAT_005373d4 = DAT_005373ac;
  DAT_0052a360 = iVar2;
  _DAT_005371b0 = GetWindowLongA(DAT_005371b4,-4);
  DAT_0053741c = &DAT_00527198;
  _DAT_00527198 = 0;
  FUN_004a793c();
  DAT_0052ad64 = GetStockObject(8);
  FUN_004e19df(2,0,0,0);
  FUN_004667f6();
  FUN_0040b07b();
  FUN_0040b252();
  FUN_0042a351();
  _DAT_00537384 = 1;
  return;
}


