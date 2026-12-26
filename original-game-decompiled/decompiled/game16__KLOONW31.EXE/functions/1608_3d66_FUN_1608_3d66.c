
/* ==== FUN_1608_3d66 @ 1608:3d66 ==== 
 * signature: undefined __stdcall16far FUN_1608_3d66(char param_1)
 * body: 1608:3d66-1608:3daa;1608:3dac-1608:3e26
 */

void __stdcall16far FUN_1608_3d66(char param_1)

{
  byte *pbVar1;
  int iVar2;
  
  if (((int)DAT_1628_2592 == 0x467c) && (DAT_1628_2592._2_2_ == (uint *)&UINT_1628_1620)) {
    FUN_1070_0000(0,5,1);
  }
  if (*(char *)0x4638 != '\0') {
    if (param_1 == '\0') {
      FUN_1290_0310();
    }
    else {
      FUN_1198_1552(*(int *)((int)DAT_1628_2592 + 0x804));
    }
    if (*(int *)0x4644 != 0) {
      FUN_1108_0182();
    }
  }
  FUN_11a8_0250((int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
  if (((int)DAT_1628_2592 == 0x467c) && (DAT_1628_2592._2_2_ == (uint *)&UINT_1628_1620)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 7;
  }
  FUN_1018_11e6(iVar2);
  *(undefined1 *)((int)*(undefined4 *)0x4660 + 0x5f31) = 0;
  *(undefined1 *)((int)*(undefined4 *)0x4660 + 0x5f2e) = 0;
  DAT_1628_2596 = 0;
  pbVar1 = (byte *)((int)*(undefined4 *)0x4660 + 0x5f20);
  *pbVar1 = *pbVar1 & 0x9f;
  return;
}


