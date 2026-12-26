
/* ==== FUN_100164aa @ 100164aa ==== 
 * signature: undefined __cdecl FUN_100164aa(undefined1 * param_1)
 * body: 100164aa-10016526
 */

void __cdecl FUN_100164aa(undefined1 *param_1)

{
  uint uVar1;
  int local_c;
  int local_8;
  
  uVar1 = FUN_10002ca0((int)param_1);
  if (uVar1 < 0xff) {
    local_8 = FUN_10002ca0((int)param_1);
  }
  else {
    local_8 = 0xff;
  }
  for (local_c = local_8; local_c != 0; local_c = local_c + -1) {
    param_1[local_c] = param_1[local_c + -1];
  }
  *param_1 = (undefined1)local_8;
  return;
}


