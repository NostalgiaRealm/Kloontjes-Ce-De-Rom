
/* ==== FUN_1608_a844 @ 1608:a844 ==== 
 * signature: undefined __stdcall16far FUN_1608_a844(undefined4 * param_1, int param_2)
 * body: 1608:a844-1608:a93f
 */

void __stdcall16far FUN_1608_a844(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  long local_52 [2];
  uint local_4a [30];
  ulong local_e;
  int local_a;
  undefined2 local_8;
  long local_6;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    local_8 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    if (((*(long *)(iVar2 + 0x5f88) != 0) && (*(long *)(iVar2 + 0x5f74) != 0)) &&
       (*(long *)(iVar2 + 0x5f78) == 0)) {
      local_6 = FUN_1608_7858((undefined4 *)*(undefined4 *)(iVar2 + 0x5f74));
      *(undefined4 *)(iVar2 + 0x5f78) = 1;
      iVar1 = iVar2;
      if (local_6 != -1) {
        do {
          local_a = iVar1;
          FUN_1608_783c((ulong *)CONCAT22(unaff_SS,&local_e),
                        (undefined2 *)CONCAT22(unaff_SS,local_52),local_6,
                        (undefined4 *)*(undefined4 *)(iVar2 + 0x5f74));
          if ((local_e & 2) != 0) {
            FUN_1608_9102((uint *)CONCAT22(unaff_SS,local_4a),(long *)CONCAT22(unaff_SS,local_52),
                          param_1,param_2);
            local_e = 4;
            FUN_15e8_0164(4,local_6,(undefined4 *)(undefined4 *)*(undefined4 *)(iVar2 + 0x5f74),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x5f74) >> 0x10));
          }
          local_6 = FUN_1608_7868(local_6,(undefined4 *)*(undefined4 *)(iVar2 + 0x5f74));
          iVar1 = local_a;
        } while (local_6 != -1);
        local_6 = -1;
      }
      *(undefined4 *)(iVar2 + 0x5f78) = 0;
      *(undefined4 *)(iVar2 + 0x5f88) = 0;
      FUN_15e0_f01e((undefined4 *)(undefined4 *)*(undefined4 *)(iVar2 + 0x5f74),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0x5f74) >> 0x10));
    }
  }
  return;
}


