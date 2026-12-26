
/* ==== FUN_004e1feb @ 004e1feb ==== 
 * signature: undefined4 __fastcall FUN_004e1feb(void * param_1)
 * body: 004e1feb-004e2052
 */

undefined4 __fastcall FUN_004e1feb(void *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)param_1 + 0xea) == 0) {
    bVar1 = FUN_004e2682(*(void **)((int)param_1 + 0x58));
    if (CONCAT31(extraout_var,bVar1) != 0) {
      uVar2 = 1;
      FUN_004e2093(param_1,*(undefined4 **)((int)param_1 + 0x58),
                   *(undefined4 *)((int)param_1 + 0xd2));
      *(int *)((int)param_1 + 0xea) = 1;
    }
  }
  if (*(int *)((int)param_1 + 0xee) == 0) {
    bVar1 = FUN_004e2682(*(void **)((int)param_1 + 0x5c));
    if (CONCAT31(extraout_var_00,bVar1) != 0) {
      uVar2 = 1;
      FUN_004e2093(param_1,*(undefined4 **)((int)param_1 + 0x5c),
                   *(undefined4 *)((int)param_1 + 0xd6));
      *(int *)((int)param_1 + 0xee) = 1;
    }
  }
  return uVar2;
}


