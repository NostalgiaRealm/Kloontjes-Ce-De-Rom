
/* ==== FUN_1600_1d42 @ 1600:1d42 ==== 
 * signature: undefined __cdecl16far FUN_1600_1d42(void)
 * body: 1600:1d42-1600:1dfb
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_1600_1d42(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  ulong *puVar3;
  int *piVar4;
  undefined4 local_12 [2];
  ulong local_a;
  ulong uStack_6;
  
  uVar2 = DAT_1628_1de2;
  DAT_1628_26c2 = *(char *)0x7859;
  if (DAT_1628_26c2 != '\0') {
    *(undefined1 *)0x7859 = 0;
    DAT_1628_26c4 = *(undefined4 *)0x7864;
    FUN_1608_6fbe((int)DAT_1628_26c4,(uint *)((ulong)DAT_1628_26c4 >> 0x10));
    puVar3 = FUN_15d0_9c22((undefined4 *)CONCAT22(unaff_SS,local_12));
    local_a = *puVar3;
    uStack_6 = ((ulong *)puVar3)[1];
    FUN_1560_0050();
    if (*(char *)0x784e == '\0') {
      piVar4 = FUN_1380_0056(0,0,0xffff,0x2ffff,1,(byte *)0x16280b2f,
                             (ulong *)CONCAT22(unaff_SS,&local_a),(int *)0x0);
      uVar2 = (undefined2)((ulong)piVar4 >> 0x10);
    }
    else {
      piVar4 = FUN_1298_01de(0,0,0xffff,0x2ffff,1,(byte *)0x16280b2d,
                             (ulong *)CONCAT22(unaff_SS,&local_a),(int *)0x0);
      uVar2 = (undefined2)((ulong)piVar4 >> 0x10);
    }
    uVar1 = DAT_1628_1de2;
    *(undefined2 *)0x7864 = (int *)piVar4;
    *(undefined2 *)0x7866 = uVar2;
    FUN_11b8_1dba(2,&local_a,unaff_SS,&DAT_1620_784e);
  }
  return;
}


