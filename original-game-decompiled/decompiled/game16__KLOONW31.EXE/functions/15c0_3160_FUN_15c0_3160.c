
/* ==== FUN_15c0_3160 @ 15c0:3160 ==== 
 * signature: undefined __stdcall16far FUN_15c0_3160(int param_1, undefined4 * param_2)
 * body: 15c0:3160-15c0:3255
 */

void __stdcall16far FUN_15c0_3160(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_26 [17];
  char local_4;
  undefined1 local_3;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined4 *)param_2;
  if (*(char *)((int)puVar2 + 0x5f31) != '\0') {
    if ((((*(long *)((int)puVar2 + 0x511e) != 0) || (*(long *)((int)puVar2 + 0x5122) != 0)) ||
        (*(long *)((int)puVar2 + 0x5126) != 0)) || (*(long *)((int)puVar2 + 0x512a) != 0)) {
      iVar3 = 6;
      do {
        FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_26),param_2,&DAT_1620_7958,0x10,iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x7e);
    }
    local_3 = 1;
    local_4 = '\x01';
    if (*(char *)((int)puVar2 + 0x5f33) == '\0') {
      uVar1 = FUN_1030_0044((int)puVar2,uVar4);
      if ((char)uVar1 == '\0') {
        FUN_1030_008e(2,param_2);
      }
      else {
        FUN_1218_06c0(param_2);
        local_4 = '\0';
      }
    }
    else {
      FUN_1218_06c0(param_2);
      FUN_1218_06e4((undefined2 *)param_2);
    }
    if ((0 < param_1) && (local_4 != '\0')) {
      FUN_1600_37ea(param_1,param_2);
    }
    uVar1 = FUN_1030_0044((int)puVar2,uVar4);
    if ((char)uVar1 != '\0') {
      local_3 = *(undefined1 *)((int)puVar2 + 0x5f32);
      *(undefined1 *)((int)puVar2 + 0x5f33) = 1;
    }
    *(undefined1 *)((int)puVar2 + 0x5f2e) = local_3;
    *(undefined1 *)((int)puVar2 + 0x5f31) = local_3;
    FUN_1018_0778('\x01',(int)puVar2,uVar4);
  }
  return;
}


