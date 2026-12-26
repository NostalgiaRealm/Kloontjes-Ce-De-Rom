
/* ==== FUN_15d0_184a @ 15d0:184a ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_184a(undefined4 param_1)
 * body: 15d0:184a-15d0:18f4;15d0:18f6-15d0:1918
 */

undefined2 __stdcall16far FUN_15d0_184a(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_15d0_0248(iVar3,uVar4);
  if (*(long *)(iVar3 + 0x52) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x52) + 8);
    (*(code *)*puVar1)();
    *(undefined4 *)(iVar3 + 0x52) = 0;
  }
  if (*(long *)(iVar3 + 0x56) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x56) + 8);
    (*(code *)*puVar1)();
    *(undefined4 *)(iVar3 + 0x56) = 0;
  }
  *(undefined4 *)(iVar3 + 0x5a) = 0;
  if (*(long *)(iVar3 + 0x5e) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)(iVar3 + 0x5e));
    *(undefined4 *)(iVar3 + 0x5e) = 0;
  }
  *(undefined4 *)(iVar3 + 0x62) = 0;
  *(undefined4 *)(iVar3 + 0x66) = 0;
  if (*(long *)(iVar3 + 0x4a) == -1) {
    uVar2 = 0xcb;
  }
  else {
    uVar2 = FUN_15d0_05ea(4,*(long *)(iVar3 + 0x4a),iVar3,uVar4);
  }
  FUN_15d0_027e(iVar3,uVar4);
  return uVar2;
}


