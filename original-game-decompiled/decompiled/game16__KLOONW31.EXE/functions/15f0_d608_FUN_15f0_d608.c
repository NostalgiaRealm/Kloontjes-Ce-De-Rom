
/* ==== FUN_15f0_d608 @ 15f0:d608 ==== 
 * signature: uint __stdcall16far FUN_15f0_d608(long param_1)
 * body: 15f0:d608-15f0:d6d6;15f0:d6d8-15f0:d6ec
 */

uint __stdcall16far FUN_15f0_d608(long param_1)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long *plVar4;
  undefined2 unaff_SS;
  undefined4 local_16;
  long local_12;
  long *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_16 = (undefined4 *)CONCAT22(DAT_1628_1db2,(undefined4 *)0xbdb2);
  uVar2 = (ulong)(*(uint *)0xbdb4 | *(uint *)0xbdb2);
  if ((*(uint *)0xbdb4 | *(uint *)0xbdb2) != 0) {
    local_a = FUN_15f0_23a8((undefined4 *)*(undefined4 *)0xbdb2);
    uVar1 = (int)local_a - 1;
    uVar2 = (ulong)uVar1;
    iVar3 = (int)((ulong)local_a >> 0x10) - (uint)((int)local_a == 0);
    local_6 = CONCAT22(iVar3,uVar1);
    if (-1 < iVar3) {
      do {
        FUN_15f0_2374((byte *)CONCAT22(unaff_SS,&local_12),(int)local_6,
                      (int)((ulong)local_6 >> 0x10),(int *)*local_16);
        uVar1 = FUN_15f0_d41c(&local_12,unaff_SS);
        if ((char)uVar1 != '\0') {
          local_a._2_2_ = (int)((ulong)local_e >> 0x10);
          plVar4 = (long *)local_e;
          if (*(long *)((int)*local_e + 0x14) == param_1) {
            if (0 < *(long *)((int)*local_e + 0xc)) {
              uVar1 = FUN_14f0_013c();
              return uVar1 & 0xff00;
            }
            if ((*(byte *)((int)*local_e + 8) & 1) != 0) {
              FUN_15f0_d586(plVar4,local_a._2_2_);
            }
            FUN_15f0_d21a(plVar4,local_a._2_2_);
            FUN_15f0_254c(local_6,(undefined4 *)*local_16);
          }
        }
        uVar1 = FUN_1058_078a(local_12,local_e);
        uVar2 = (ulong)uVar1;
        local_6 = local_6 + -1;
      } while (-1 < local_6);
    }
  }
  return (uint)CONCAT31((int3)(uVar2 >> 8),1);
}


