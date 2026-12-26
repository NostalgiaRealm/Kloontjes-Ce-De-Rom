
/* ==== FUN_10029d82 @ 10029d82 ==== 
 * signature: undefined4 __thiscall FUN_10029d82(void * this, short param_1, int param_2)
 * body: 10029d82-10029e41
 */

undefined4 __thiscall FUN_10029d82(void *this,short param_1,int param_2)

{
  undefined4 local_10;
  undefined2 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  if (param_2 == 0) {
    local_8 = FUN_1000de35(*(int *)((int)this + 0x954));
  }
  else {
    local_8 = param_2;
  }
  local_c = 0;
  do {
    if (*(short *)((int)this + 0x94c) <= local_c) {
LAB_10029e1b:
      if (param_2 == 0) {
        FUN_1000de5c(*(int *)((int)this + 0x954));
      }
      return local_10;
    }
    if (*(short *)(local_c * 0x14 + 4 + local_8) == param_1) {
      local_10 = *(undefined4 *)(local_c * 0x14 + local_8);
      goto LAB_10029e1b;
    }
    local_c = local_c + 1;
  } while( true );
}


