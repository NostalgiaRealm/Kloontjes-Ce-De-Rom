
/* ==== FUN_10002e72 @ 10002e72 ==== 
 * signature: undefined __stdcall FUN_10002e72(void)
 * body: 10002e72-10002f8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002e72(void)

{
  int iVar1;
  longlong lVar2;
  
  DAT_10020b10 = (short)DAT_1001736c;
  DAT_10020b2e = DAT_10017368;
  DAT_10020b32 = (undefined2)DAT_10017364;
  DAT_10020b30 = 2;
  DAT_10020b12 = 2 - (ushort)(DAT_10017384 == 3);
  if (DAT_10017364 == 0) {
    DAT_10020b30 = DAT_10017368;
  }
  DAT_10020b24 = (undefined2)DAT_10017378;
  DAT_10020b22 = (short)DAT_10017374;
  DAT_10020b26 = (undefined2)DAT_10017398;
  DAT_10020b28 = (undefined2)DAT_10017384;
  iVar1 = (int)DAT_10017368;
  DAT_10020b2a = (undefined2)DAT_10017388;
  DAT_10020b2c = ((DAT_10017370 == 0) - 1 & 0x10) + 0x20;
  lVar2 = __ftol();
  _DAT_10020b14 = (undefined4)lVar2;
  DAT_10020b36 = 0;
  _DAT_10020b20 =
       (undefined2)
       *(undefined4 *)
        (&DAT_10011134 + ((iVar1 * 3 + (int)DAT_10020b10) * 0xf + (int)DAT_10020b22) * 4);
  DAT_10020b34 = (undefined2)DAT_10017370;
  FUN_10003253((int)DAT_10020b2c);
  return;
}


