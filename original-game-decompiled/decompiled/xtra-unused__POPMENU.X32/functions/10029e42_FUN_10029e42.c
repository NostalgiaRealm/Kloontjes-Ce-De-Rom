
/* ==== FUN_10029e42 @ 10029e42 ==== 
 * signature: undefined __thiscall FUN_10029e42(void * this, undefined2 param_1, short param_2)
 * body: 10029e42-10029fbb
 */

void __thiscall FUN_10029e42(void *this,undefined2 param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  undefined3 extraout_var;
  short local_440 [2];
  int local_43c;
  undefined1 local_438 [1028];
  char local_34 [36];
  int local_10;
  short local_c [2];
  undefined4 local_8;
  
  local_10 = 0;
  local_c[0] = param_1;
  local_440[0] = param_2;
  local_43c = 1;
  local_8 = 0;
  _memset(local_34,0,0x21);
  while (local_43c != 0) {
    if ((local_440[0] < 1) || (local_c[0] == 0)) {
      local_438[0] = 0;
      local_43c = 0;
    }
    else {
      FUN_10016915((int)local_440[0],local_34);
      uVar3 = FUN_10002ca0((int)local_34);
      FUN_10016aad((int)(local_438 + local_10),(int)local_34,uVar3);
      local_10 = FUN_10002ca0((int)local_438);
      bVar1 = FUN_1002adcb(this,local_c[0]);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        FUN_1002ae38(this,local_c[0],&local_8,local_c,local_440);
        local_438[local_10] = 0x3b;
        sVar2 = FUN_10009d60();
        local_10 = local_10 + sVar2;
      }
      else {
        local_43c = 0;
      }
    }
  }
  uVar3 = FUN_10002ca0((int)local_438);
  FUN_10016aad((int)this + 0x448,(int)local_438,uVar3);
  return;
}


