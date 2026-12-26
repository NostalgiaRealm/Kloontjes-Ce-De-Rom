
/* ==== FUN_00480b7c @ 00480b7c ==== 
 * signature: undefined __stdcall FUN_00480b7c(int * param_1, uint * param_2)
 * body: 00480b7c-00480bfb
 */

void FUN_00480b7c(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort local_10 [2];
  int local_c;
  undefined4 local_8;
  
  if ((param_2 == (uint *)0x0) && (param_2 = (uint *)FUN_00480b68(param_1), param_2 == (uint *)0x0))
  {
    return;
  }
  if ((short)DAT_00534982 == 2) {
    uVar1 = FUN_00483075(2,8,(int *)local_10);
    if ((char)uVar1 != '\0') {
      puVar2 = FUN_004722e5(param_2,local_10[0],'\0',(ushort *)0x0);
      if (puVar2 == (ushort *)0x0) {
        FUN_00482fc8(2,0);
      }
      else {
        local_c = *(int *)puVar2;
        local_8 = *(undefined4 *)(puVar2 + 2);
        FUN_0048262f(&local_c);
        FUN_00482f0c(&local_c);
      }
    }
  }
  else {
    FUN_004816f0(0x16);
  }
  return;
}


