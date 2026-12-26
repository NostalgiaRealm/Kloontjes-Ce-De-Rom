
/* ==== FUN_15c0_2506 @ 15c0:2506 ==== 
 * signature: uint * __cdecl16far FUN_15c0_2506(void)
 * body: 15c0:2506-15c0:2546;15c0:2548-15c0:2606
 */

uint * __cdecl16far FUN_15c0_2506(void)

{
  char cVar1;
  int unaff_SS;
  uint *puVar2;
  undefined1 local_2e [16];
  undefined4 local_1e;
  uint *local_1a;
  uint *local_a;
  int local_4;
  
  local_a = FUN_1068_05e8(5,0x311a);
  if ((int)((ulong)local_a >> 0x10) != 0 || (uint *)local_a != (uint *)0x0) {
    puVar2 = FUN_1078_039c(10000);
    local_4 = (int)((ulong)puVar2 >> 0x10);
    if (local_4 == 0 && (uint *)puVar2 == (uint *)0x0) {
      FUN_1068_03a2(1,(long *)&local_a,unaff_SS);
    }
    else {
      cVar1 = FUN_15d0_9016();
      if (cVar1 == '\0') {
        FUN_1068_03a2(1,(long *)&local_a,unaff_SS);
      }
      FUN_1080_0d48((long *)(uint *)puVar2,local_4);
    }
  }
  if (local_a != (uint *)0x0) {
    FUN_1120_0bea(0x311a,*(undefined2 **)local_a);
    FUN_1010_03d6((int *)0x0,0,local_a);
    local_1a = local_a;
    local_1e = 0;
    FUN_1168_07d4((int)local_2e,unaff_SS);
    FUN_1258_0076(0,(uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
    FUN_1258_07b2();
    FUN_1290_00c2(1,2,(byte *)0x0,
                  (long *)CONCAT22(((int *)DAT_1628_0bea)[1],
                                   (long *)(*(int *)((int)**(undefined4 **)DAT_1628_2592 + 0x20) *
                                            0x168 + *DAT_1628_0bea + -0x13a)));
    *(undefined1 *)((int)(uint *)DAT_1628_2592 + 0x4d) = 1;
    FUN_1168_0876((int)local_2e,unaff_SS);
  }
  return (uint *)local_a;
}


