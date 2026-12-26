
/* ==== FUN_12a0_06ec @ 12a0:06ec ==== 
 * signature: undefined __stdcall16far FUN_12a0_06ec(undefined1 * param_1, undefined2 param_2, int param_3)
 * body: 12a0:06ec-12a0:076f
 */

void __stdcall16far FUN_12a0_06ec(undefined1 *param_1,undefined2 param_2,int param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  uint local_8;
  undefined4 *local_6;
  
  *param_1 = 0;
  param_1[1] = 0;
  local_6 = FUN_1098_012c((undefined1 *)CONCAT22(param_2,param_1 + 1),
                          (uint *)CONCAT22(unaff_SS,&local_8),0,param_3,
                          (long *)CONCAT22(unaff_SS,(long *)&DAT_1628_0e36));
  uVar1 = (ulong)local_6 >> 0x10;
  puVar3 = (undefined4 *)local_6;
  if (local_6 == (undefined4 *)0x0) {
    if (param_1[1] != '\0') {
      uVar2 = LSTRLEN(0x1098,param_1 + 1);
      *param_1 = uVar2;
    }
  }
  else {
    uVar2 = LSTRLEN(0x1098,puVar3 + 6);
    *param_1 = uVar2;
    LSTRCPY(0x1778,puVar3 + 6,(int)uVar1,param_1 + 1);
  }
  return;
}


