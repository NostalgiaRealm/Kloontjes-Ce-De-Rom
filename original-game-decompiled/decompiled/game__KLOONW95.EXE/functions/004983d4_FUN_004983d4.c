
/* ==== FUN_004983d4 @ 004983d4 ==== 
 * signature: undefined1 __stdcall FUN_004983d4(short param_1, short param_2, char param_3)
 * body: 004983d4-00498594
 */

undefined1 FUN_004983d4(short param_1,short param_2,char param_3)

{
  char *pcVar1;
  char *pcVar2;
  short *psVar3;
  char cVar4;
  undefined1 unaff_BL;
  short local_28 [4];
  short *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  char local_5;
  
  local_c = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_5 = '\0';
  cVar4 = FUN_00496a05(&param_1,'\0');
  if (cVar4 == '\0') {
    return unaff_BL;
  }
  cVar4 = FUN_00496a05(&param_2,'\0');
  if (cVar4 == '\0') {
    return unaff_BL;
  }
  pcVar1 = (char *)(param_2 * 0x18 + DAT_0052e60a + 0xfa8);
  psVar3 = (short *)(DAT_0052e60a + 0x1b48 + param_1 * 8);
  local_20 = (short *)(DAT_0052e60a + 0x1b48 + param_2 * 8);
  pcVar2 = (char *)(param_1 * 0x18 + DAT_0052e60a + 0xfa8);
  local_1c = *(undefined4 *)(pcVar1 + 4);
  local_18 = *(undefined4 *)(pcVar2 + 4);
  cVar4 = FUN_004bd451(pcVar1);
  if (((cVar4 != '\x01') || ((pcVar1[1] & 0x3fU) != 8)) ||
     (local_10 = FUN_004f79b7(local_1c,local_20,'\0',(byte)pcVar1[1] >> 7,'\0'),
     local_10 == (uint *)0x0)) goto LAB_004984f7;
  local_14 = (uint *)FUN_004d7612();
  cVar4 = FUN_004bd451(pcVar2);
  if ((cVar4 == '\x01') && ((pcVar2[1] & 0x3fU) == 8)) {
    if ((short)local_1c == (short)local_18) {
      cVar4 = '\x01';
      if (local_1c._2_2_ != local_18._2_2_) goto LAB_004984c8;
    }
    else {
LAB_004984c8:
      cVar4 = '\0';
    }
    local_c = FUN_004f79b7(local_18,psVar3,cVar4,(byte)pcVar2[1] >> 7,'\0');
    if (local_c != (uint *)0x0) goto LAB_004984f7;
  }
  local_c = (uint *)FUN_004d7612();
  FUN_004d76d0((int *)local_c,psVar3);
  local_5 = '\x01';
LAB_004984f7:
  if (param_3 == '\0') {
    if (local_10 == (uint *)0x0) {
      FUN_0043586f((undefined4 *)psVar3,local_20);
    }
    else {
      FUN_004d7543((int *)local_c,(int *)local_10,(int *)local_14);
      FUN_004d7565((int *)local_14);
    }
  }
  else if (local_10 == (uint *)0x0) {
    FUN_004de7d0(psVar3,local_20,local_28);
  }
  else {
    FUN_004d76f3((int *)local_c,(int *)local_10,(int *)local_14);
    FUN_004d7565((int *)local_14);
  }
  if (local_10 != (uint *)0x0) {
    FUN_004f7bc7(local_1c,local_10);
    if (local_5 == '\0') {
      FUN_004f7bc7(local_18,local_c);
    }
    else {
      FUN_004d7559(local_c);
    }
    FUN_004d7559(local_14);
  }
  return unaff_BL;
}


