
/* ==== FUN_15c0_f400 @ 15c0:f400 ==== 
 * signature: uint * __stdcall16far FUN_15c0_f400(char param_1, int * param_2, undefined2 param_3)
 * body: 15c0:f400-15c0:f44f
 */

uint * __stdcall16far FUN_15c0_f400(char param_1,int *param_2,undefined2 param_3)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  
  puVar1 = (uint *)*param_2;
  iVar2 = param_2[1];
  puVar3 = (uint *)CONCAT22(iVar2,puVar1);
  if ((iVar2 == 0 && puVar1 == (uint *)0x0) &&
     (puVar3 = (uint *)CONCAT22(iVar2,puVar1), param_1 != '\0')) {
    puVar3 = FUN_1120_066a(0,0,0,0x20);
    if (puVar3 != (uint *)0x0) {
      *param_2 = (int)(uint *)puVar3;
      param_2[1] = (int)((ulong)puVar3 >> 0x10);
    }
  }
  return puVar3;
}


