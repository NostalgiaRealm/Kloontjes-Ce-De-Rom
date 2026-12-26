
/* ==== FUN_0045fdce @ 0045fdce ==== 
 * signature: short __stdcall FUN_0045fdce(undefined4 param_1, undefined4 param_2)
 * body: 0045fdce-0045ff7c
 */

short FUN_0045fdce(undefined4 param_1,undefined4 param_2)

{
  short extraout_AX;
  short sVar1;
  uint *puVar2;
  short sVar3;
  int local_4c [10];
  int local_24;
  size_t local_20;
  undefined4 local_1c;
  int local_18;
  size_t local_14;
  undefined4 local_10;
  uint *local_c;
  undefined4 *local_8;
  char *pcVar4;
  
  puVar2 = (uint *)0x0;
  FUN_00421b23(local_4c,param_2);
  local_8 = (undefined4 *)FUN_0041701e(param_1);
  pcVar4 = (char *)((int)local_8 + 0xe);
  if (*pcVar4 != '\0') {
    local_c = (uint *)*local_8;
    if (local_c != (uint *)0x0) {
      puVar2 = FUN_00503027(local_c,1);
      if (puVar2 == (uint *)0x0) {
        DAT_0052e600 = DAT_0052b3c4;
        goto LAB_0045ff41;
      }
      *local_8 = puVar2;
    }
    if (*pcVar4 == '\x06') {
      sVar3 = FUN_0041b921(param_1);
      pcVar4 = (char *)CONCAT22((short)((uint)pcVar4 >> 0x10),sVar3);
      DAT_0052e600 = extraout_AX;
      if (extraout_AX != 0) goto LAB_0045ff41;
    }
    local_18 = (int)*pcVar4;
    local_10 = FUN_00417704(param_1,1,0,0);
    local_14 = 0;
    if (puVar2 != (uint *)0x0) {
      *(undefined4 *)(*puVar2 + 8) = 0;
      *(undefined4 *)(*puVar2 + 4) = 0;
      *(undefined4 *)(*puVar2 + 0x14) = 0;
      *(undefined4 *)(*puVar2 + 0x18) = 0;
      *(undefined4 *)(*puVar2 + 0x1c) = 0;
      FUN_004fb68f(puVar2,0,(void *)0x0,0);
      FUN_004fb68f(puVar2,5,(void *)0x0,0);
      FUN_004fb68f(puVar2,6,(void *)0x0,0);
      FUN_004fb68f(puVar2,7,(void *)0x0,0);
      FUN_004fb68f(puVar2,0xb,(void *)0x0,0);
      local_14 = FUN_005038a0(puVar2);
    }
    local_24 = local_18;
    local_20 = local_14;
    local_1c = local_10;
    FUN_0041002a((undefined1 *)&local_24);
    FUN_0041002a((undefined1 *)&local_1c);
    FUN_0041002a((undefined1 *)&local_20);
    DAT_0052e600 = FUN_00421cfa(local_4c,(undefined1 *)&local_24,0xc);
    if (DAT_0052e600 == 0) {
      if (0 < (int)local_14) {
        FUN_0041545d(puVar2);
        FUN_005038de(puVar2);
        DAT_0052e600 = FUN_00421cfa(local_4c,(undefined1 *)*puVar2,local_14);
        FUN_00503904(puVar2);
        FUN_0041528a(puVar2);
        if (DAT_0052e600 != 0) goto LAB_0045ff41;
      }
      FUN_00417704(param_1,2,local_4c,0);
    }
  }
LAB_0045ff41:
  if (puVar2 != (uint *)0x0) {
    FUN_00502f5f(puVar2);
    *local_8 = local_c;
  }
  sVar1 = FUN_00421d8b(local_4c);
  sVar3 = DAT_0052e600;
  if (DAT_0052e600 != 0) {
    DAT_0052e600 = 0;
    sVar1 = sVar3;
  }
  return sVar1;
}


