
/* ==== FUN_1088_0b5a @ 1088:0b5a ==== 
 * signature: undefined2 __stdcall16far FUN_1088_0b5a(long * param_1, undefined2 param_2)
 * body: 1088:0b5a-1088:0bb8;1088:0bba-1088:0be8
 */

undefined2 __stdcall16far FUN_1088_0b5a(long *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  ulong uVar3;
  uint *puVar4;
  
  *(undefined2 *)*(undefined4 *)0x2a94 = 0;
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined2 *)*(undefined4 *)0x2a94 = 0xff93;
  }
  else {
    uVar3 = FUN_1010_010a((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
    puVar4 = FUN_1130_05c4(uVar3);
    iVar2 = (int)((ulong)puVar4 >> 0x10);
    if (iVar2 == 0 && (uint *)puVar4 == (uint *)0x0) {
      *(undefined2 *)*(undefined4 *)0x2a94 = 0xff94;
    }
    else {
      FUN_1088_050a(uVar3,(undefined2 *)*(undefined2 **)puVar4,
                    (uint)((ulong)*(undefined2 **)puVar4 >> 0x10),
                    (undefined2 *)(undefined2 *)*puVar1,(uint)((ulong)*puVar1 >> 0x10));
    }
    *(uint **)param_1 = (uint *)puVar4;
    *(int *)((int)param_1 + 2) = iVar2;
  }
  return *(undefined2 *)*(undefined4 *)0x2a94;
}


