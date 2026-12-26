
/* ==== FUN_1520_0c0c @ 1520:0c0c ==== 
 * signature: undefined4 __stdcall16far FUN_1520_0c0c(undefined4 * param_1, undefined2 param_2)
 * body: 1520:0c0c-1520:0c5c
 */

undefined4 __stdcall16far FUN_1520_0c0c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  uint local_8;
  undefined4 local_6;
  
  local_6 = 0;
  uVar1 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_8),*param_1);
  if ((char)uVar1 != '\0') {
    local_6 = FUN_1608_b2a6(*param_1);
    FUN_1040_0814(local_8,*param_1);
  }
  return local_6;
}


