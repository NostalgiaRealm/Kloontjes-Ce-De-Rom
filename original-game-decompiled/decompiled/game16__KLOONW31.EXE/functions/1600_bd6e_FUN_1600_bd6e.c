
/* ==== FUN_1600_bd6e @ 1600:bd6e ==== 
 * signature: undefined2 __stdcall16far FUN_1600_bd6e(char * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 1600:bd6e-1600:bda2;1600:bda4-1600:bdda;1600:bddc-1600:bf1d
 */

/* WARNING: Removing unreachable block (ram,0x1600bef4) */
/* WARNING: Removing unreachable block (ram,0x1600bee4) */
/* WARNING: Removing unreachable block (ram,0x1600bf0a) */

undefined2 __stdcall16far
FUN_1600_bd6e(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
             int param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_e = (undefined4 *)0x0;
  if (param_6 == 0 && param_5 == 0) {
    local_6 = 1;
  }
  else {
    local_6 = FUN_1600_b620(param_1,(undefined2 *)CONCAT22(unaff_SS,&local_e),(undefined4 *)0x0,0,
                            CONCAT22(param_6,param_5),&DAT_1620_22f6,(uint *)0x162028c6);
    if (local_6 == 0) {
      puVar1 = (undefined2 *)((int)*local_e + 0x14);
      lVar3 = (*(code *)*puVar1)();
      uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
      local_6 = CONCAT22(uVar2,(undefined2)local_6);
      if (lVar3 == 0) {
        puVar1 = (undefined2 *)((int)*local_e + 0x14);
        (*(code *)*puVar1)();
        puVar1 = (undefined2 *)((int)*local_e + 0x14);
        (*(code *)*puVar1)();
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 0;
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = 0;
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0;
        }
        uVar2 = (undefined2)local_a;
      }
      else {
        local_a = CONCAT22(uVar2,(undefined2)local_a);
        uVar2 = (int)lVar3;
      }
      goto LAB_1600_bec7;
    }
  }
  local_a = CONCAT22((int)(local_6 >> 0x10),(undefined2)local_a);
  uVar2 = (int)local_6;
LAB_1600_bec7:
  if (local_e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)();
  }
  return uVar2;
}


