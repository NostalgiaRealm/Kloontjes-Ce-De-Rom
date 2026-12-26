
/* ==== FUN_1002ae38 @ 1002ae38 ==== 
 * signature: undefined __thiscall FUN_1002ae38(void * this, short param_1, undefined4 * param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 1002ae38-1002af18
 */

void __thiscall
FUN_1002ae38(void *this,short param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  int iVar1;
  undefined2 local_c;
  
  *param_3 = 0;
  *param_4 = 0;
  iVar1 = FUN_1000de35(*(int *)((int)this + 0x954));
  local_c = 0;
  do {
    if (*(short *)((int)this + 0x94c) <= local_c) {
LAB_1002aeff:
      FUN_1000de5c(*(int *)((int)this + 0x954));
      return;
    }
    if (*(short *)(local_c * 0x14 + 4 + iVar1) == param_1) {
      *param_2 = *(undefined4 *)(local_c * 0x14 + 8 + iVar1);
      *param_3 = *(undefined2 *)(local_c * 0x14 + 0xe + iVar1);
      *param_4 = *(undefined2 *)(local_c * 0x14 + 0xc + iVar1);
      goto LAB_1002aeff;
    }
    local_c = local_c + 1;
  } while( true );
}


