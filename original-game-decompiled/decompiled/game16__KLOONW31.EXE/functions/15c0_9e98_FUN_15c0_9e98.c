
/* ==== FUN_15c0_9e98 @ 15c0:9e98 ==== 
 * signature: undefined __stdcall16far FUN_15c0_9e98(undefined2 param_1, undefined2 param_2)
 * body: 15c0:9e98-15c0:9ef6
 */

void __stdcall16far FUN_15c0_9e98(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 local_106 [256];
  int local_6;
  undefined2 local_4;
  
  uVar6 = 0xffff0000;
  uVar5 = 0;
  uVar7 = param_2;
  iVar1 = Ordinal_11();
  if (iVar1 != 0) {
    uVar3 = 0x1380;
    FUN_1380_09b2();
    local_4 = 0;
    if (0 < iVar1) {
      iVar2 = 0;
      uVar4 = uVar3;
      local_6 = iVar1;
      do {
        uVar3 = 0x1778;
        iVar1 = Ordinal_11(uVar4,0x100,local_106);
        iVar2 = iVar2 + 1;
        local_106[iVar1] = 0;
        uVar4 = uVar3;
      } while (iVar2 < local_6);
    }
    Ordinal_12(uVar3,param_2,uVar5,uVar6,uVar7);
  }
  return;
}


