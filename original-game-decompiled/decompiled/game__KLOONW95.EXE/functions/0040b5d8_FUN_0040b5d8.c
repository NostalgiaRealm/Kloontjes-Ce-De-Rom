
/* ==== FUN_0040b5d8 @ 0040b5d8 ==== 
 * signature: uint __stdcall FUN_0040b5d8(short * param_1)
 * body: 0040b5d8-0040ba2b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0040b5d8(short *param_1)

{
  short *psVar1;
  DWORD DVar2;
  uint uVar3;
  undefined2 extraout_var;
  size_t _Size;
  
  _memset(&DAT_00537240,0,0xe8);
  _Size = (size_t)*param_1;
  if (0xe7 < _Size) {
    _Size = 0xe8;
  }
  FID_conflict__memcpy(&DAT_00537240,param_1,_Size);
  DAT_005373fc = FUN_0040ae40((int *)&DAT_00537254);
  DAT_0053733c = FUN_0040ae40((int *)&DAT_0053725c);
  DAT_0053722c = (undefined4 *)FUN_0040ae40((int *)&DAT_00537268);
  *DAT_0053722c = 0;
  _DAT_00537370 = (undefined2 *)FUN_0040ae40((int *)&DAT_00537260);
  *_DAT_00537370 = 0;
  DAT_00537410 = FUN_0040ae40((int *)&DAT_00537250);
  DAT_0053741c = (undefined2 *)FUN_0040ae40((int *)&DAT_00537264);
  *DAT_0053741c = 0;
  _DAT_00537360 = FUN_0040ae40((int *)&DAT_00537248);
  _DAT_00537220 = FUN_0040ae40((int *)&DAT_00537244);
  _DAT_005371b8 = FUN_0040ae40((int *)&DAT_0053724c);
  DAT_0053723c = FUN_0040ae40((int *)&DAT_00537258);
  DAT_005373e4 = FUN_0040ae40((int *)&DAT_0053726c);
  DAT_005371bc = FUN_0040ae40((int *)&DAT_00537270);
  DAT_00537438 = FUN_0040ae40((int *)&DAT_00537274);
  DAT_00537338 = FUN_0040ae40((int *)&DAT_00537278);
  DAT_0053732c = FUN_0040ae40((int *)&DAT_00537284);
  DAT_00537334 = FUN_0040ae40((int *)&DAT_0053727c);
  DAT_00537364 = FUN_0040ae40((int *)&DAT_00537280);
  DAT_0053740c = FUN_0040ae40((int *)&DAT_00537288);
  DAT_00537224 = FUN_0040ae40((int *)&DAT_0053728c);
  _DAT_00537328 = FUN_0040ae40((int *)&DAT_00537290);
  DAT_005373f0 = FUN_0040ae40((int *)&DAT_00537294);
  DAT_00537434 = FUN_0040ae40((int *)&DAT_00537298);
  FUN_004c0c88();
  DAT_00537368 = (uint *)FUN_0040ae40((int *)&DAT_0053729c);
  DVar2 = GetTickCount();
  *DAT_00537368 = DVar2 >> 4;
  _DAT_00537230 = FUN_0040ae40((int *)&DAT_005372a0);
  _DAT_00537418 = FUN_0040ae40((int *)&DAT_005372a4);
  _DAT_00537424 = FUN_0040ae40((int *)&DAT_005372a8);
  _DAT_00537440 = FUN_0040ae40((int *)&DAT_005372ac);
  DAT_005373d0 = (uint *)FUN_0040ae40((int *)&DAT_005372b0);
  uVar3 = FUN_0045884e();
  *DAT_005373d0 = uVar3;
  DAT_00537414 = (undefined4 *)FUN_0040ae40((int *)&DAT_005372b4);
  *DAT_00537414 = 0;
  DAT_005371a8 = (undefined1 *)FUN_0040ae40((int *)&DAT_005372b8);
  *DAT_005371a8 = 0x80;
  DAT_00537210 = FUN_0040ae40((int *)&DAT_005372bc);
  DAT_00537374 = (undefined2 *)FUN_0040ae40((int *)&DAT_005372c0);
  *DAT_00537374 = 0;
  _DAT_00537358 = (undefined1 *)FUN_0040ae40((int *)&DAT_005372c4);
  *_DAT_00537358 = 0;
  DAT_005371c0 = (undefined4 *)FUN_0040ae40((int *)&DAT_005372c8);
  DVar2 = GetSysColor(0xd);
  DAT_005271c8 = CONCAT22((ushort)(byte)(DVar2 >> 8) << 8,(short)DVar2 << 8);
  DAT_005271cc = (ushort)(byte)(DVar2 >> 0x10) << 8;
  psVar1 = (short *)(DAT_005371c0 + 1);
  *DAT_005371c0 = DAT_005271c8;
  *psVar1 = DAT_005271cc;
  DAT_005373d8 = FUN_0040ae40((int *)&DAT_005372cc);
  _DAT_00537330 = FUN_0040ae40((int *)&DAT_005372d0);
  _DAT_00537344 = FUN_0040ae40((int *)&DAT_005372d4);
  _DAT_005373e0 = FUN_0040ae40((int *)&DAT_005372d8);
  DAT_00537354 = FUN_0040ae40((int *)&DAT_005372dc);
  DAT_0053743c = FUN_0040ae40((int *)&DAT_005372e0);
  DAT_00537238 = (undefined2 *)FUN_0040ae40((int *)&DAT_005372e4);
  *DAT_00537238 = 0;
  DAT_00537428 = FUN_0040ae40((int *)&DAT_005372e8);
  DAT_005373ec = FUN_0040ae40((int *)&DAT_005372ec);
  DAT_00537214 = FUN_0040ae40((int *)&DAT_005372f0);
  DAT_00537234 = (undefined4 *)FUN_0040ae40((int *)&DAT_005372f4);
  *DAT_00537234 = &DAT_00536bd0;
  DAT_00537404 = FUN_0040ae40((int *)&DAT_005372f8);
  DAT_00537408 = FUN_0040ae40((int *)&DAT_005372fc);
  DAT_00537228 = FUN_0040ae40((int *)&DAT_00537300);
  DAT_00537430 = FUN_0040ae40((int *)&DAT_00537304);
  DAT_005371ac = FUN_0040ae40((int *)&DAT_00537308);
  _DAT_00537348 = FUN_0040ae40((int *)&DAT_0053730c);
  _DAT_00537340 = FUN_0040ae40((int *)&DAT_00537310);
  DAT_00537444 = (undefined4 *)FUN_0040ae40((int *)&DAT_00537314);
  *DAT_00537444 = 0;
  FUN_0040ae40((int *)&DAT_00537318);
  DAT_0053734c = FUN_0040ae40((int *)&DAT_0053731c);
  DAT_00537350 = FUN_0040ae40((int *)&DAT_00537320);
  _DAT_00537218 = FUN_0040ae40((int *)&DAT_00537324);
  FUN_0040b5c6();
  FUN_004e81fe();
  FUN_00466e34();
  FUN_00458858();
  if ((byte)DAT_00537420 < 3) {
    uVar3 = CONCAT22(extraout_var,1);
  }
  else {
    uVar3 = CONCAT22(extraout_var,2);
    if ((DAT_00537400 & 0xc2) == 0) {
      uVar3 = -(uint)((DAT_00537400 & 1) == 0) & 0xffff0003;
    }
  }
  return uVar3;
}


