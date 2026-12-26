
/* ==== FUN_1308_04b6 @ 1308:04b6 ==== 
 * signature: undefined __cdecl16far FUN_1308_04b6(void)
 * body: 1308:04b6-1308:04e0;1308:04e2-1308:05b2
 */

void __cdecl16far FUN_1308_04b6(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  ulong uVar4;
  undefined2 local_8;
  undefined4 local_6;
  
  FUN_1248_0d9c((byte *)0x0,0,4);
  if (*(long *)&DAT_1628_0ffa == 0) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
    if ((*(long *)(iVar2 + 0x5c) != 0) && (*(long *)*(undefined4 *)(iVar2 + 0x5c) != 0)) {
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
      if (*(long *)(iVar2 + 0x68) == 0) {
        local_6 = FUN_1308_03c8;
      }
      else {
        uVar1 = *(undefined4 *)(iVar2 + 0x68);
        local_6 = (code *)*(undefined4 *)((int)uVar1 + 0x30);
      }
      uVar1 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c);
      uVar4 = FUN_1010_010a((int)uVar1,(int)((ulong)uVar1 >> 0x10));
      if ((uVar4 & 1) != 0) {
        local_8 = 0;
        (*(code *)local_6)((char *)s_iTime_1628_100d + 3,1,&local_8);
      }
      local_8 = 0xff;
      FUN_1148_18e4((undefined1 *)&local_8,unaff_SS);
      (*(code *)local_6)((undefined2 *)&DAT_1628_1148,2,&local_8);
      FUN_11a8_01ee(10,*(undefined1 **)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c));
    }
    FUN_10e0_0000((long *)*(undefined4 *)0xfa9c);
    FUN_10e0_0000((long *)*(undefined4 *)0xfa98);
    FUN_10e0_0000((long *)*(undefined4 *)0xfaa0);
    FUN_1308_0068();
  }
  else {
    *(undefined4 *)&DAT_1628_0ffa = 0;
  }
  *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) = 0;
  FUN_1368_096c();
  return;
}


