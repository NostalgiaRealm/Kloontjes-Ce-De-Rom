
/* ==== FUN_15d0_5ca0 @ 15d0:5ca0 ==== 
 * signature: undefined __stdcall16far FUN_15d0_5ca0(undefined4 param_1)
 * body: 15d0:5ca0-15d0:5d34;15d0:5d36-15d0:5d62;15d0:5d64-15d0:5dd2;15d0:5dd4-15d0:5de2
 */

void __stdcall16far FUN_15d0_5ca0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  
  local_12 = (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x1a));
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_15d0_4f24(param_1);
    return;
  }
  local_a = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + *(int *)((int)param_1 + 0x36);
    local_e = *local_12;
    iVar2 = *(int *)((int)param_1 + 0x1c);
    local_c = *(int *)((int)param_1 + 0x2c);
    local_8 = *(int *)((int)param_1 + 0x2e);
    cVar1 = *(char *)((int)param_1 + 10);
    if (cVar1 == '\x01') {
      local_e = local_e + *(int *)((int)param_1 + 0x38);
      local_c = -(*(int *)((int)param_1 + 0x38) - *(int *)((int)param_1 + 0x30));
    }
    else if (cVar1 == '\x02') {
      local_e = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      local_c = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x38);
    }
    else {
      if (cVar1 == '\x03') {
        iVar2 = iVar2 + *(int *)((int)param_1 + 0x3a);
      }
      else {
        if (cVar1 != '\x04') goto LAB_15d0_5d83;
        iVar2 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      }
      local_8 = *(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x3a);
    }
LAB_15d0_5d83:
    if ((0 < local_c) && (0 < local_8)) {
      FUN_15d0_4944(0xcc0020,CONCAT22(local_e,iVar2),CONCAT22(local_c,local_8),
                    CONCAT22(local_e,iVar2),(int)param_1,param_1._2_2_);
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    local_a = local_a + 1;
    if (*(int *)((int)param_1 + 0x2a) <= local_a) {
      return;
    }
  } while( true );
}


