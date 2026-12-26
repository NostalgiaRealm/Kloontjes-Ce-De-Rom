
/* ==== FUN_1330_0d80 @ 1330:0d80 ==== 
 * signature: bool __cdecl16far FUN_1330_0d80(void)
 * body: 1330:0d80-1330:0dde;1330:0de0-1330:0e1e;1330:0e20-1330:0e9c
 */

bool __cdecl16far FUN_1330_0d80(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *local_6;
  
  local_6 = (uint *)0x0;
  uVar2 = FUN_1248_0c94();
  uVar3 = FUN_1248_0c94();
  if ((uVar3 != 0) &&
     (local_6 = FUN_1130_05c4((ulong)uVar3),
     (int)((ulong)local_6 >> 0x10) != 0 || (uint *)local_6 != (uint *)0x0)) {
    (*DAT_1628_2a24)(0x1130,uVar3,*(undefined4 *)local_6);
  }
  if (uVar2 != 0xca) {
    if (0xca < uVar2) goto LAB_1330_0e76;
    cVar1 = (char)uVar2;
    if (cVar1 == -0x6a) {
      FUN_1148_18e4((undefined1 *)((int)*(undefined4 *)local_6 + 2),
                    (int)((ulong)*(undefined4 *)local_6 >> 0x10));
      if (6 < uVar3) {
        FUN_1148_190e((undefined1 *)((int)*(undefined4 *)local_6 + 6),
                      (int)((ulong)*(undefined4 *)local_6 >> 0x10));
      }
      if (10 < uVar3) {
        FUN_1148_18e4((undefined1 *)((int)*(undefined4 *)local_6 + 10),
                      (int)((ulong)*(undefined4 *)local_6 >> 0x10));
      }
      goto LAB_1330_0e76;
    }
    if (cVar1 != -0x66) {
      if (cVar1 == -0x4a) {
        if (uVar3 == 4) {
          FUN_11a8_01ee(4,*(undefined1 **)local_6);
        }
      }
      else if (cVar1 == -0x38) {
        if (3 < uVar3) {
          FUN_11a8_01ee(4,*(undefined1 **)local_6);
        }
        if (7 < uVar3) {
          FUN_1148_190e((undefined1 *)((int)*(undefined4 *)local_6 + 4),
                        (int)((ulong)*(undefined4 *)local_6 >> 0x10));
        }
      }
      goto LAB_1330_0e76;
    }
  }
  if (uVar3 == 8) {
    FUN_1148_1bf2(8,*(undefined1 **)local_6);
  }
LAB_1330_0e76:
  FUN_1340_1af0((undefined4 *)local_6,CONCAT22(uVar2,uVar3));
  if (uVar3 != 0) {
    FUN_1130_0c8e((long *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  return (bool)('\x01' - ((uVar3 & 1) == 0));
}


