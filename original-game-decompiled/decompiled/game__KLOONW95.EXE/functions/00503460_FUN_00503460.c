
/* ==== FUN_00503460 @ 00503460 ==== 
 * signature: ushort * __stdcall FUN_00503460(uint param_1, char param_2, uint param_3)
 * body: 00503460-0050350b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_00503460(uint param_1,char param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined1 local_c;
  
  puVar6 = (ushort *)0x0;
  bVar1 = true;
  bVar2 = FUN_004bed2f();
  do {
    if (bVar1) {
      bVar3 = FUN_004bee15(param_1);
      if (bVar3) goto LAB_00503490;
    }
    else {
LAB_00503490:
      if (param_2 == '\x01') {
        puVar6 = (ushort *)FUN_004a7c33(param_1);
      }
      else {
        puVar6 = FUN_004a7cfb(param_1);
      }
      local_c = (byte)param_3 & 1;
      if (puVar6 != (ushort *)0x0) goto LAB_005034d9;
    }
    if (!bVar1) break;
    FUN_004bed56(bVar2);
    bVar1 = false;
    FUN_004becee(0);
    cVar4 = FUN_004bed73(param_1,param_3);
  } while (cVar4 != '\0');
  local_c = (byte)param_3;
  if (puVar6 == (ushort *)0x0) {
    uVar5 = FUN_004a82a0();
    if ((short)uVar5 == 0) {
      _DAT_0052cec8 = 0xff94;
    }
  }
  else {
LAB_005034d9:
    FUN_004bee2b(param_1,local_c);
  }
  FUN_004bed56(bVar2);
  return puVar6;
}


