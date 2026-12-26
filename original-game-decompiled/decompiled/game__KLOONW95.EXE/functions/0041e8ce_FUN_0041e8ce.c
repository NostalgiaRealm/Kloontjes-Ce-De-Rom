
/* ==== FUN_0041e8ce @ 0041e8ce ==== 
 * signature: undefined4 __stdcall FUN_0041e8ce(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0041e8ce-0041e9b6
 */

undefined4 FUN_0041e8ce(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 local_b8 [24];
  undefined2 local_a0 [54];
  int local_34 [6];
  undefined2 local_1c;
  undefined *local_10;
  short local_c;
  short sStack_a;
  short local_8;
  short local_6;
  
  FUN_0041e810(param_1,&local_c,local_34,local_b8);
  local_1c = 0xc;
  FUN_00431842(local_34);
  FUN_004dc5bc(&local_10);
  if (DAT_0052e5f3 == '\0') {
    FUN_004dde82(local_a0);
  }
  else {
    FUN_004ddd7b(local_a0);
  }
  FUN_004deaf5(sStack_a,local_c);
  FUN_004de200(local_6 - sStack_a,local_8 - local_c);
  FUN_004358b4((int)local_a0,&local_c);
  puVar1 = FUN_0043fdf4(&local_c);
  *param_3 = puVar1;
  FUN_004d6da7(&local_c);
  local_1c = 1;
  FUN_00431842(local_34);
  FUN_004400a4();
  if (DAT_0052e5f3 == '\0') {
    FUN_004debdf(local_10);
    FUN_004dc150((undefined *)local_a0);
  }
  else {
    FUN_004debdf(local_10);
    FUN_004dc089((undefined *)local_a0);
  }
  return 0;
}


