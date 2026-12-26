
/* ==== FUN_15d8_a0a0 @ 15d8:a0a0 ==== 
 * signature: undefined2 __cdecl16far FUN_15d8_a0a0(void)
 * body: 15d8:a0a0-15d8:a0d6;15d8:a0d8-15d8:a1aa
 */

undefined2 __cdecl16far FUN_15d8_a0a0(void)

{
  int iVar1;
  int iVar2;
  uint unaff_SS;
  undefined4 uVar3;
  ulong local_22e;
  long local_22a;
  long local_226 [69];
  byte local_112;
  undefined1 local_111 [3];
  byte local_10e;
  undefined1 local_10d [257];
  long local_c;
  int local_8;
  undefined4 local_6;
  
  local_6 = 0;
  local_8 = -1;
  if (DAT_1628_03d4 != (long *)0x0) {
    uVar3 = FUN_15e0_6326((long *)DAT_1628_03d4,(int)((ulong)DAT_1628_03d4 >> 0x10));
    iVar1 = (int)uVar3 + -1;
    iVar2 = local_8;
    if (-1 < iVar1) {
      local_6 = CONCAT22(iVar1,(undefined2)local_6);
      do {
        local_22e = (ulong)iVar1;
        FUN_15e0_63aa((long *)CONCAT22(unaff_SS,&local_22a),(undefined2 *)0x0,0,(long)iVar1,
                      (int *)(long *)DAT_1628_03d4,(uint)((ulong)DAT_1628_03d4 >> 0x10));
        FUN_15e0_646c(&local_c,unaff_SS,local_22e,(long *)DAT_1628_03d4,
                      (uint)((ulong)DAT_1628_03d4 >> 0x10));
        if (local_c != 0) {
          FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_112),
                        (long *)CONCAT22(unaff_SS,&local_22a));
          FUN_1608_7584(0,(undefined1 *)CONCAT22(unaff_SS,local_111));
          iVar2 = iVar1;
        }
        iVar1 = iVar1 + -1;
      } while (-1 < iVar1);
    }
    if (DAT_1628_2664 != '\0') {
      FUN_15e0_63aa((long *)CONCAT22(unaff_SS,local_226),(undefined2 *)0x0,0,(long)iVar2,
                    (int *)(long *)DAT_1628_03d4,(uint)((ulong)DAT_1628_03d4 >> 0x10));
      FUN_1180_0242((long *)CONCAT22(unaff_SS,local_226));
      FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_10e),(long *)CONCAT22(unaff_SS,local_226)
                   );
      FUN_1608_7584(1,(undefined1 *)CONCAT22(unaff_SS,local_10d));
      DAT_1628_2664 = '\0';
    }
    FUN_15e0_6518(DAT_1628_03d4);
    DAT_1628_03d4 = (long *)0x0;
  }
  return 0;
}


