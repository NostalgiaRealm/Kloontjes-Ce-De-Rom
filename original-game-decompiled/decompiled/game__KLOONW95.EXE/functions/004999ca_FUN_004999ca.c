
/* ==== FUN_004999ca @ 004999ca ==== 
 * signature: undefined __stdcall FUN_004999ca(undefined1 * param_1)
 * body: 004999ca-00499a64
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004999ca(undefined1 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  short local_14 [3];
  undefined4 local_e;
  
  cVar1 = FUN_004583fe(0x18,local_14);
  if (cVar1 != '\0') {
    if ((local_14[0] == 3) || (local_14[0] == 5)) {
      _DAT_005318f4 = DAT_005318f6;
      DAT_005318f6 = (ushort)local_14._2_4_ & 0xff;
      DAT_005318de = local_e;
      DAT_005318f8 = SUB42(local_14._2_4_,1) & 0xff;
      uVar2 = FUN_004e8449(0x16);
      DAT_005318f2 = (undefined2)uVar2;
    }
    else {
      DAT_005318f6 = 0;
    }
  }
  if ((short)DAT_005318f6 < 1) {
    param_1[1] = 0;
    *param_1 = 0;
  }
  else {
    param_1[1] = (undefined1)DAT_005318f6;
    *param_1 = 1;
    param_1[2] = 0;
  }
  return;
}


