
/* ==== FUN_15e0_4ebe @ 15e0:4ebe ==== 
 * signature: undefined __cdecl16far FUN_15e0_4ebe(void)
 * body: 15e0:4ebe-15e0:50c0
 */

void __cdecl16far FUN_15e0_4ebe(void)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong local_8;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  puVar3 = (undefined4 *)DAT_1628_2592;
  if (*(long *)((int)puVar3 + 0x66) == 0) {
    *(undefined1 *)((int)puVar3 + 0x4d) = 0;
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x4e) = 1;
    *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x14) = 0;
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x51) = 0;
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x56) = 0;
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x55) = 0;
  }
  else {
    if (*(int *)((int)*DAT_1628_0bea + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                -0x140) < 0x4b8) {
      FUN_11a8_0000(2,(undefined2 *)
                      CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_4)),4,
                    (undefined4 *)*(undefined4 *)((int)puVar3 + 0x66));
      *(undefined2 *)((int)*(undefined4 *)*DAT_1628_2592 + 0x22) = local_4;
    }
    uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    uVar1 = *(undefined4 *)*(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x66);
    local_8 = *(ulong *)((int)uVar1 + 0xc);
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x4e) = 0;
    bVar2 = FUN_1050_1830(6,local_8);
    *(bool *)((int)(undefined4 *)DAT_1628_2592 + 0x4d) = bVar2;
    if (*(int *)((int)*DAT_1628_0bea + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                -0x140) < 0x407) {
      FUN_1608_4394('\x01',8,(ulong *)CONCAT22(unaff_SS,&local_8));
      FUN_1608_4394('\x01',7,(ulong *)CONCAT22(unaff_SS,&local_8));
      uVar1 = *(undefined4 *)*(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x66);
      *(ulong *)((int)uVar1 + 0xc) = local_8;
    }
    bVar2 = FUN_1050_1830(8,local_8);
    *(bool *)((int)(undefined4 *)DAT_1628_2592 + 0x4f) = bVar2;
    bVar2 = FUN_1050_1830(9,local_8);
    *(bool *)((undefined4 *)DAT_1628_2592 + 0x14) = bVar2;
    bVar2 = FUN_1050_1830(10,local_8);
    *(bool *)((int)(undefined4 *)DAT_1628_2592 + 0x51) = bVar2;
    bVar2 = FUN_1050_1830(0xd,local_8);
    *(bool *)((int)(undefined4 *)DAT_1628_2592 + 0x55) = bVar2;
    bVar2 = FUN_1050_1830(0xc,local_8);
    *(bool *)((int)(undefined4 *)DAT_1628_2592 + 0x56) = bVar2;
    uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    puVar3 = (undefined4 *)DAT_1628_2592;
    if (*(char *)((int)puVar3 + 0x56) != '\0') {
      FUN_11a8_0000(2,(undefined2 *)
                      CONCAT13((char)((ulong)DAT_1628_2592 >> 0x18),
                               CONCAT12((char)((ulong)DAT_1628_2592 >> 0x10),puVar3 + 0x16)),5,
                    (undefined4 *)*(undefined4 *)((int)puVar3 + 0x66));
      FUN_11a8_0000(2,(undefined2 *)
                      CONCAT13((char)((ulong)DAT_1628_2592 >> 0x18),
                               CONCAT12((char)((ulong)DAT_1628_2592 >> 0x10),
                                        (int)(undefined4 *)DAT_1628_2592 + 0x5a)),6,
                    (undefined4 *)*(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x66));
      FUN_11a8_0000(2,(undefined2 *)
                      CONCAT13((char)((ulong)DAT_1628_2592 >> 0x18),
                               CONCAT12((char)((ulong)DAT_1628_2592 >> 0x10),
                                        (undefined4 *)DAT_1628_2592 + 0x17)),7,
                    (undefined4 *)*(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x66));
      FUN_1148_18e4((undefined1 *)((undefined4 *)DAT_1628_2592 + 0x16),
                    (int)((ulong)DAT_1628_2592 >> 0x10));
      FUN_1148_18e4((undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x5a),
                    (int)((ulong)DAT_1628_2592 >> 0x10));
      FUN_1148_18e4((undefined1 *)((undefined4 *)DAT_1628_2592 + 0x17),
                    (int)((ulong)DAT_1628_2592 >> 0x10));
    }
  }
  *(undefined1 *)((int)*(undefined4 *)0x4660 + 0x5f2a) =
       *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x4d);
  return;
}


