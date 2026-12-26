
/* ==== FUN_15d0_780a @ 15d0:780a ==== 
 * signature: int __stdcall16far FUN_15d0_780a(int param_1, long * param_2)
 * body: 15d0:780a-15d0:78dc
 */

int __stdcall16far FUN_15d0_780a(int param_1,long *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 local_16 [2];
  undefined4 local_12;
  undefined2 *local_e;
  undefined2 *local_a;
  long *local_6;
  
  iVar4 = 0;
  local_6 = FUN_1418_036c(param_1,param_2);
  if (local_6 != (long *)0x0) {
    local_e = (undefined2 *)
              FUN_10c8_05e8((undefined2 *)CONCAT22(unaff_SS,local_16),(long *)local_6,
                            (int)((ulong)local_6 >> 0x10));
    uVar3 = (undefined2)((ulong)local_e >> 0x10);
    iVar1 = FUN_15d0_7948(local_e);
    iVar1 = iVar1 + 0x28;
    uVar5 = 0x42;
    uVar2 = FUN_15d0_795c(local_e);
    local_12 = CONCAT22(uVar3,uVar2);
    iVar4 = GLOBALALLOC(0x10c8,iVar1 + local_12);
    if (iVar4 != 0) {
      local_a = (undefined2 *)GLOBALLOCK(0x1778,iVar4,uVar5);
      if (local_a != (undefined2 *)0x0) {
        FUN_1088_050a((long)iVar1,(undefined2 *)local_a,(uint)((ulong)local_a >> 0x10),
                      (undefined2 *)local_e,(uint)((ulong)local_e >> 0x10));
        FUN_1088_050a(local_12,(undefined2 *)((int)(undefined2 *)local_a + iVar1),
                      (uint)((ulong)local_a >> 0x10),local_16[0],local_16[1]);
        GLOBALUNLOCK((undefined1 *)&DAT_1628_1088,iVar4);
      }
    }
    *(undefined4 *)((int)*local_6 + 0x2a) = 0;
    FUN_1080_090a(local_6);
  }
  if (iVar4 == 0) {
    FUN_15d0_9ee6(0,0x71480008);
  }
  return iVar4;
}


