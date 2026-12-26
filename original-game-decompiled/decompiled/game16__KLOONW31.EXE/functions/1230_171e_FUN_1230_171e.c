
/* ==== FUN_1230_171e @ 1230:171e ==== 
 * signature: undefined __stdcall16far FUN_1230_171e(int param_1)
 * body: 1230:171e-1230:17ff
 */

void __stdcall16far FUN_1230_171e(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  long local_6;
  
  iVar1 = FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,&local_6),param_1);
  if (iVar1 == 0) {
    return;
  }
  puVar5 = (undefined2 *)&DAT_1628_1220;
  iVar1 = ISWINDOWVISIBLE();
  uVar2 = (uint)(iVar1 != 0);
  if ((uVar2 == 0) && (iVar1 = ISICONIC(0x1778,DAT_1628_2bf6,puVar5,param_1), iVar1 != 0)) {
    uVar2 = (uint)*(byte *)((int)local_6 + 0x6e);
  }
  pcVar4 = (char *)0x10e0;
  FUN_10e0_01a0(uVar2,(int)local_6,(int)((ulong)local_6 >> 0x10));
  uVar3 = (undefined2)((ulong)local_6 >> 0x10);
  iVar1 = (int)local_6;
  if (*(char *)(iVar1 + 0x6e) == '\0') {
    if (*(long *)(iVar1 + 0x18) == 0) {
      return;
    }
    pcVar4 = (char *)s_iTime_1628_100d + 3;
    uVar2 = FUN_1010_04a8((uint *)CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(iVar1 + 0x18)
                                                >> 0x10),
                                           (uint *)((int)*(undefined4 *)
                                                          *(undefined4 *)(iVar1 + 0x18) + 2)));
    if ((char)uVar2 != '\0') {
      return;
    }
  }
  GETWINDOWRECT(pcVar4,&local_16,unaff_SS);
  FUN_1138_0480(local_10,local_12,local_14,local_16,(ulong *)*(undefined4 *)((int)local_6 + 0x72));
  GETCLIENTRECT();
  CLIENTTOSCREEN(0x1778,&local_e,unaff_SS);
  CLIENTTOSCREEN(0x1778,&local_a,unaff_SS);
  FUN_1138_0480(local_8,local_a,local_c,local_e,(ulong *)*(undefined4 *)((int)local_6 + 0x76));
  FUN_1230_13fe(local_6);
  return;
}


