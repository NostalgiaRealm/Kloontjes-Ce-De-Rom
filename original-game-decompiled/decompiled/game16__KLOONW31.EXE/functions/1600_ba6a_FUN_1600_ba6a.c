
/* ==== FUN_1600_ba6a @ 1600:ba6a ==== 
 * signature: undefined2 __stdcall16far FUN_1600_ba6a(char * param_1, long param_2, undefined4 param_3)
 * body: 1600:ba6a-1600:bac6;1600:bac8-1600:bb1d
 */

undefined2 __stdcall16far FUN_1600_ba6a(char *param_1,long param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_e = (undefined4 *)0x0;
  if (param_2 == 0) {
    local_6 = 0x80040001;
  }
  else {
    local_6 = FUN_1600_b620(param_1,(undefined2 *)CONCAT22(unaff_SS,&local_e),(undefined4 *)0x0,0,
                            param_3,0x162028a6,(uint *)0x162028b6);
    if (local_6 == 0) {
      puVar1 = (undefined2 *)((int)*local_e + 0x14);
      lVar4 = (*(code *)*puVar1)();
      uVar2 = (undefined2)((ulong)lVar4 >> 0x10);
      local_6 = CONCAT22(uVar2,(undefined2)local_6);
      uVar3 = (undefined2)local_a;
      if (lVar4 != 0) {
        local_a = CONCAT22(uVar2,(undefined2)local_a);
        uVar3 = (int)lVar4;
      }
      goto LAB_1600_bafd;
    }
  }
  local_a = CONCAT22((int)(local_6 >> 0x10),(undefined2)local_a);
  uVar3 = (int)local_6;
LAB_1600_bafd:
  if (local_e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)();
  }
  return uVar3;
}


