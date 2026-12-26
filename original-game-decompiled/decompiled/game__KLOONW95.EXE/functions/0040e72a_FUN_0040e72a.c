
/* ==== FUN_0040e72a @ 0040e72a ==== 
 * signature: undefined __stdcall FUN_0040e72a(short param_1, undefined2 * param_2)
 * body: 0040e72a-0040e783
 */

void FUN_0040e72a(short param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 local_18 [4];
  undefined2 local_14;
  undefined2 local_10;
  undefined2 local_c;
  undefined2 local_8;
  
  uVar1 = FUN_0040f3f2(param_1,0x843,0x20002,(DWORD_PTR)local_18);
  if (uVar1 == 0) {
    param_2[1] = local_14;
    param_2[3] = local_c;
    *param_2 = local_10;
    param_2[2] = local_8;
  }
  else {
    param_2[3] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    param_2[1] = 0;
  }
  return;
}


