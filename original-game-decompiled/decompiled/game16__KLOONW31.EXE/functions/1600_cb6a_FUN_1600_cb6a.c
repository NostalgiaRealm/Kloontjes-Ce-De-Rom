
/* ==== FUN_1600_cb6a @ 1600:cb6a ==== 
 * signature: int __stdcall16far FUN_1600_cb6a(char * param_1, long * param_2)
 * body: 1600:cb6a-1600:cc14
 */

int __stdcall16far FUN_1600_cb6a(char *param_1,long *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 *local_12;
  undefined4 *local_e;
  int local_8;
  undefined4 local_6;
  
  local_6 = 0;
  local_e = (undefined4 *)0x0;
  local_12 = (undefined4 *)0x0;
  if (param_1 == (char *)0x0) {
    local_6 = 0x80040001;
    iVar2 = 1;
  }
  else {
    lVar3 = FUN_1600_b146((undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_e),param_2);
    local_8 = (int)((ulong)lVar3 >> 0x10);
    iVar2 = (int)lVar3;
    if (local_8 == 0 && iVar2 == 0) {
      lVar3 = FUN_1600_cf50((char *)param_1,(int)((ulong)param_1 >> 0x10),&local_12,unaff_SS,0,0,0,
                            local_e);
      local_8 = (int)((ulong)lVar3 >> 0x10);
      iVar2 = (int)lVar3;
      if (local_8 == 0 && iVar2 == 0) {
        iVar2 = (int)local_6;
        goto LAB_1600_cbde;
      }
    }
    local_6 = CONCAT22(local_8,(int)local_6);
  }
LAB_1600_cbde:
  if (local_e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)();
  }
  if (local_12 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_12 + 8);
    (*(code *)*puVar1)();
  }
  return iVar2;
}


