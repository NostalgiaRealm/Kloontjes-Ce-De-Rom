
/* ==== FUN_1060_0968 @ 1060:0968 ==== 
 * signature: undefined4 __stdcall16far FUN_1060_0968(char * param_1, undefined2 param_2)
 * body: 1060:0968-1060:0998
 */

undefined4 __stdcall16far FUN_1060_0968(char *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (*param_1 != '\0') {
    puVar1 = *(undefined2 **)(param_1 + 0xe);
    return CONCAT22(((undefined2 *)puVar1)[1],*puVar1);
  }
  uVar2 = FUN_1060_099e((int)(param_1 + 0x12),param_2);
  return uVar2;
}


