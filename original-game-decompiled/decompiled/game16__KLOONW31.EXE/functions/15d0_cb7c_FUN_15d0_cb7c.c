
/* ==== FUN_15d0_cb7c @ 15d0:cb7c ==== 
 * signature: uint __stdcall16far FUN_15d0_cb7c(undefined1 param_1, undefined4 param_2)
 * body: 15d0:cb7c-15d0:cc20
 */

uint __stdcall16far FUN_15d0_cb7c(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 local_20a [128];
  long local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1018_03ac(param_2);
  uVar2 = FUN_15d0_ca56(CONCAT11((char)((uint)&local_a >> 8),param_1),&local_a,unaff_SS);
  if (uVar2 == 0) {
    local_6 = 0x200;
    local_4 = 0;
    puVar4 = local_20a;
    for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 0;
    }
    FUN_1398_0000();
    uVar5 = FUN_1010_010a((int)param_2,(int)((ulong)param_2 >> 0x10));
    local_4 = (undefined2)((ulong)uVar5 >> 0x10);
    local_6 = (undefined2)uVar5;
    uVar2 = FUN_1398_0000();
    FUN_1398_0168(local_a);
    FUN_11c0_002e((int)local_a,(int)((ulong)local_a >> 0x10));
  }
  return uVar2;
}


