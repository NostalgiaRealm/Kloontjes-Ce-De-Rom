
/* ==== FUN_0044be0d @ 0044be0d ==== 
 * signature: undefined __stdcall FUN_0044be0d(undefined4 * param_1)
 * body: 0044be0d-0044be3f
 */

void FUN_0044be0d(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)*param_1;
  uVar2 = FUN_005030fa(*puVar1);
  *puVar1 = uVar2;
  uVar2 = FUN_005030fa(puVar1[1]);
  puVar1[1] = uVar2;
  uVar2 = FUN_005030fa(puVar1[2]);
  puVar1[2] = uVar2;
  return;
}


