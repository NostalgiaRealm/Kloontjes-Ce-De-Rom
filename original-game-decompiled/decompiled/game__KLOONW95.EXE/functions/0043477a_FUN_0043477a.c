
/* ==== FUN_0043477a @ 0043477a ==== 
 * signature: undefined __stdcall FUN_0043477a(undefined4 param_1, char param_2)
 * body: 0043477a-00434826
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043477a(undefined4 param_1,char param_2)

{
  undefined *local_4;
  
  FUN_004358d2((undefined2 *)&DAT_00531806);
  FUN_004dc5bc(&local_4);
  FUN_004debdf(DAT_0053180e);
  _DAT_0052d460 = *(undefined4 *)(**(int **)(DAT_0053180e + 0x1c) + 2);
  _DAT_0052d464 = *(undefined4 *)(**(int **)(DAT_0053180e + 0x1c) + 6);
  if (DAT_0052e590 != '\0') {
    FUN_004f4d09();
  }
  FUN_004342d6(param_2);
  *(undefined1 *)(DAT_0052e60a + 0x5f31) = *(undefined1 *)(DAT_0052e60a + 0x5f2e);
  if (DAT_00535290 != '\0') {
    DAT_00535290 = '\0';
    FUN_00420537(4);
  }
  FUN_004dc040((undefined2 *)&DAT_0052d460);
  FUN_004debdf(local_4);
  if (DAT_0052e590 != '\0') {
    FUN_004f4dd1();
    DAT_0052e590 = '\0';
  }
  return;
}


