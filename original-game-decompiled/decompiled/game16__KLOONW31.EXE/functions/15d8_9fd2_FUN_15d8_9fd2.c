
/* ==== FUN_15d8_9fd2 @ 15d8:9fd2 ==== 
 * signature: undefined __cdecl16far FUN_15d8_9fd2(void)
 * body: 15d8:9fd2-15d8:a09f
 */

void __cdecl16far FUN_15d8_9fd2(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint unaff_SS;
  undefined4 uVar5;
  ulong local_22e;
  long local_22a [70];
  byte local_112;
  char local_111 [261];
  long local_c;
  long *local_8;
  uint local_4;
  
  if (DAT_1628_03d4 != (int *)0x0) {
    uVar5 = FUN_15e0_6326((undefined4 *)(int *)DAT_1628_03d4,(int)((ulong)DAT_1628_03d4 >> 0x10));
    iVar2 = (int)uVar5;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      local_22e = (ulong)iVar2;
      FUN_15e0_63aa((long *)CONCAT22(unaff_SS,local_22a),(undefined2 *)0x0,0,(long)iVar2,
                    (int *)DAT_1628_03d4,(uint)((ulong)DAT_1628_03d4 >> 0x10));
      FUN_15e0_646c(&local_c,unaff_SS,local_22e,(undefined4 *)(int *)DAT_1628_03d4,
                    (uint)((ulong)DAT_1628_03d4 >> 0x10));
      if (local_c != 0) {
        FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_112),
                      (long *)CONCAT22(unaff_SS,local_22a));
        if (local_112 == 0xff) {
          pcVar4 = local_111;
          uVar3 = 0xffff;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pcVar1 = pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (*pcVar1 != '\0');
          uVar3 = ~uVar3 - 1;
          local_4 = uVar3;
        }
        else {
          uVar3 = (uint)local_112;
        }
        FUN_1088_0bea(1,(long)(int)(uVar3 + 1),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                      (undefined2 *)CONCAT22(unaff_SS,local_111));
        if (local_8 != (long *)0x0) {
          FUN_15f0_c90e(local_8);
          FUN_1058_0774(local_8);
        }
      }
    }
  }
  return;
}


