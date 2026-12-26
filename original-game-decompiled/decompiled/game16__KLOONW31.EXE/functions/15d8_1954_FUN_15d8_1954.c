
/* ==== FUN_15d8_1954 @ 15d8:1954 ==== 
 * signature: int __stdcall16far FUN_15d8_1954(uint param_1, ulong param_2)
 * body: 15d8:1954-15d8:1a78
 */

int __stdcall16far FUN_15d8_1954(uint param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 in_DX;
  long *plVar3;
  undefined2 uVar4;
  uint *puVar5;
  int local_10;
  int local_a;
  
  uVar4 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (param_1 < *(uint *)((int)DAT_1628_25c2 + 4)) {
    iVar1 = param_1 * 0x114 + (int)DAT_1628_25c2;
    if (param_2 == 0) {
      uVar2 = FUN_15d8_06c2(8,2,0x5622);
      param_2 = CONCAT22(in_DX,uVar2);
    }
    FUN_15d8_0c32(param_1);
    local_10 = 1;
    while( true ) {
      local_a = 1;
      *(ulong *)(iVar1 + 0xca) = param_2;
      if (param_2 == 0) break;
      if (*(int *)((int)DAT_1628_25c2 + 0x9be) != 0) {
        local_a = 1;
        plVar3 = (long *)(iVar1 + 0xd6);
        uVar2 = 0;
        do {
          puVar5 = FUN_1068_05e8(1,param_2);
          *(uint **)plVar3 = (uint *)puVar5;
          *(undefined2 *)((int)plVar3 + 2) = (int)((ulong)puVar5 >> 0x10);
          if (*plVar3 == 0) {
            local_10 = 0;
            local_a = local_10;
          }
          plVar3 = plVar3 + 1;
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)((int)DAT_1628_25c2 + 0x9be));
      }
      if (local_a != 0) break;
      FUN_15d8_0c32(param_1);
      param_2 = param_2 >> 1;
    }
    if ((((local_10 != 0) && (*(long *)(iVar1 + 0xfe) != 0)) &&
        (*(long *)(iVar1 + 0xfe) != 0x6f6f6e)) &&
       (iVar1 = FUN_15d8_0bd8(iVar1 + 6,uVar4), iVar1 == 0)) {
      FUN_15d8_0c32(param_1);
      local_10 = 0;
    }
  }
  else {
    local_10 = 0;
  }
  return local_10;
}


