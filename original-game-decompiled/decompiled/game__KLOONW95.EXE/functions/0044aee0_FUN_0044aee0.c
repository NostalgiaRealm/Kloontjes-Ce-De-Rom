
/* ==== FUN_0044aee0 @ 0044aee0 ==== 
 * signature: undefined4 __stdcall FUN_0044aee0(undefined1 * param_1, undefined1 * param_2)
 * body: 0044aee0-0044af60
 */

undefined4 FUN_0044aee0(undefined1 *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined *local_10;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_004dc5bc(&local_10);
  FUN_004debdf(DAT_0053180e);
  cVar1 = FUN_004a1f3b();
  if (cVar1 != '\0') {
    FUN_004a1f41();
  }
  local_c = CONCAT11(*param_1,*param_1);
  local_a = CONCAT11(param_1[1],param_1[1]);
  local_8 = CONCAT11(param_1[2],param_1[2]);
  iVar2 = FUN_0042a5c6(&local_c);
  *param_2 = (char)iVar2;
  FUN_004debdf(local_10);
  return 0;
}


