
/* ==== FUN_1250_0d10 @ 1250:0d10 ==== 
 * signature: uint __stdcall16far FUN_1250_0d10(ulong param_1)
 * body: 1250:0d10-1250:0d70;1250:0d72-1250:0d81
 */

uint __stdcall16far FUN_1250_0d10(ulong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  undefined2 in_DX;
  undefined2 uVar6;
  ulong uVar7;
  
  iVar4 = FUN_15e0_6072();
  uVar5 = param_1;
  if (*(ulong *)(iVar4 + 0x82) != param_1) {
    iVar4 = 1;
    while( true ) {
      uVar7 = FUN_1150_018e(iVar4,(undefined4 *)*(undefined4 *)0x7a90);
      uVar6 = (undefined2)(uVar7 >> 0x10);
      uVar5 = uVar7 & 0xffff;
      if (uVar7 == 0) break;
      puVar1 = (undefined4 *)*(int *)((int)uVar7 + 0x76);
      iVar2 = *(int *)((int)uVar7 + 0x78);
      if ((iVar2 != 0 || puVar1 != (undefined4 *)0x0) &&
         (uVar3 = *puVar1, *(ulong *)((int)uVar3 + 8) == param_1)) {
        return (uint)CONCAT31((int3)(param_1 >> 8),1);
      }
      iVar4 = iVar4 + 1;
    }
  }
  return (uint)uVar5 & 0xff00;
}


