
/* ==== FUN_1000274d @ 1000274d ==== 
 * signature: uint __stdcall FUN_1000274d(uint * param_1, short param_2, short param_3, short param_4, short param_5)
 * body: 1000274d-10002819
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000274d(uint *param_1,short param_2,short param_3,short param_4,short param_5)

{
  size_t sVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  
  _DAT_10011090 = 0;
  DAT_10011084 = 1;
  if ((param_1 == (uint *)0x0) || (sVar1 = _strlen((char *)param_1), sVar1 == 0)) {
    DAT_10011080 = 0xffffffff;
  }
  else {
    puVar2 = FUN_100070a0(param_1,s_http____1001109c);
    if (puVar2 == param_1) {
      DAT_10011080 = 0xfffffffd;
    }
    else {
      puVar2 = FUN_100070a0(param_1,s_rtp____10011094);
      if (puVar2 == param_1) {
        DAT_10011080 = 0xfffffffc;
      }
    }
  }
  bVar4 = DAT_10011080 != 0xffffffff;
  if (!bVar4) {
    FUN_100031b2((undefined *)0x0);
  }
  uVar3 = (uint)bVar4;
  if (uVar3 == 0) {
    FUN_100028e7(0);
    FUN_10002f92(param_2,param_3,param_4,param_5);
    _DAT_10011088 = 1;
    DAT_1001108c = 0;
    uVar3 = DAT_10011080;
  }
  else {
    DAT_10011080 = 0;
  }
  return uVar3;
}


