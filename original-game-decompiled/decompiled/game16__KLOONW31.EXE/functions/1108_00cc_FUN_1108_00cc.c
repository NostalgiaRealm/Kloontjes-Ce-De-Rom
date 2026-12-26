
/* ==== FUN_1108_00cc @ 1108:00cc ==== 
 * signature: undefined __stdcall16far FUN_1108_00cc(char param_1)
 * body: 1108:00cc-1108:00ec;1108:00ee-1108:0151
 */

void __stdcall16far FUN_1108_00cc(char param_1)

{
  undefined2 uVar1;
  undefined2 in_AX;
  undefined1 uVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined4 local_6;
  
  uVar1 = DAT_1628_1f70;
  uVar2 = (undefined1)((uint)in_AX >> 8);
  *(char *)0x4638 = param_1;
  if (param_1 == '\0') {
    FUN_1290_0310();
    FUN_1608_d51c(0);
    uVar2 = extraout_AH;
  }
  else {
    local_6 = (undefined4 *)CONCAT22(uVar1,(undefined4 *)0x4660);
    if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) != '\0') {
      FUN_1150_03be(1,'\0',(int)*local_6,(int)((ulong)*local_6 >> 0x10));
      FUN_1150_03be(2,'\0',(int)*local_6,(int)((ulong)*local_6 >> 0x10));
      uVar2 = extraout_AH_00;
    }
  }
  FUN_13a8_0582(CONCAT11(uVar2,param_1),*(undefined4 *)0x4660);
  FUN_1070_0322(*(undefined4 *)0x4660,(ulong)(param_1 != '\0'),0x14);
  return;
}


