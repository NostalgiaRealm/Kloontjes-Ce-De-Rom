
/* ==== FUN_15c0_8c72 @ 15c0:8c72 ==== 
 * signature: undefined4 __stdcall16far FUN_15c0_8c72(long param_1)
 * body: 15c0:8c72-15c0:8ca0;15c0:8ca2-15c0:8cbd
 */

undefined4 __stdcall16far FUN_15c0_8c72(long param_1)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  if (param_1 == 0) {
    uVar1 = 0;
    local_4 = 0;
  }
  else if (*(int *)0x1a == 2) {
    uVar1 = *(undefined2 *)((int)param_1 + -2);
    local_4 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(undefined4 *)&DAT_1628_001c;
    local_4 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_001c + 2);
  }
  return CONCAT22(local_4,uVar1);
}


