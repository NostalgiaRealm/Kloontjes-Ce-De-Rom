
/* ==== FUN_15f8_8a7e @ 15f8:8a7e ==== 
 * signature: undefined __stdcall16far FUN_15f8_8a7e(undefined4 * param_1, undefined2 param_2, char param_3, int param_4, int * param_5, undefined2 param_6)
 * body: 15f8:8a7e-15f8:8acc;15f8:8ace-15f8:8b01
 */

void __stdcall16far
FUN_15f8_8a7e(undefined4 *param_1,undefined2 param_2,char param_3,int param_4,int *param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 unaff_SS;
  ulong *puVar2;
  byte local_10c [266];
  
  local_10c[1] = 0;
  local_10c[0] = 0;
  iVar1 = 0;
  if ((*param_5 == 1) && (param_5[1] == 0)) {
    FUN_1080_0e36((char *)local_10c,unaff_SS,(undefined2 *)*(undefined2 **)(param_5 + 2),
                  (int)((ulong)*(undefined2 **)(param_5 + 2) >> 0x10));
  }
  else {
    iVar1 = param_5[2];
  }
  if (param_4 == 1) {
    if (param_3 != '\0') {
      return;
    }
    puVar2 = FUN_15f8_dba6((byte *)CONCAT22(unaff_SS,local_10c),iVar1);
    if (puVar2 != (ulong *)0x0) {
      *param_1 = 5;
      *(ulong **)(param_1 + 1) = (ulong *)puVar2;
      *(undefined2 *)((int)param_1 + 6) = (int)((ulong)puVar2 >> 0x10);
    }
  }
  return;
}


