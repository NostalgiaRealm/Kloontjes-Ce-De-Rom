
/* ==== FUN_15d8_913c @ 15d8:913c ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_913c(undefined2 param_1, uint param_2, int param_3)
 * body: 15d8:913c-15d8:9168;15d8:916a-15d8:9173
 */

undefined4 __stdcall16far FUN_15d8_913c(undefined2 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (((CONCAT22(param_3,param_2) != 0) && (uVar1 = FUN_1608_d552(), param_3 == 0)) &&
     (param_2 <= uVar1)) {
    FUN_1108_005a(param_1,param_2);
    return 0;
  }
  return 0x80040bce;
}


