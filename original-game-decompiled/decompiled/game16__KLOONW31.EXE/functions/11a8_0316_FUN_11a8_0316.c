
/* ==== FUN_11a8_0316 @ 11a8:0316 ==== 
 * signature: undefined __stdcall16far FUN_11a8_0316(undefined2 param_1, int param_2)
 * body: 11a8:0316-11a8:0350
 */

void __stdcall16far FUN_11a8_0316(undefined2 param_1,int param_2)

{
  uint uVar1;
  
  FUN_15d0_d2ac('\0',0,CONCAT22(param_2,param_1));
  uVar1 = 6;
  do {
    FUN_15d0_d2ac('\0',uVar1,CONCAT22(param_2,param_1));
    FUN_1188_0602(0,CONCAT22(param_1,uVar1),param_2);
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x7e);
  return;
}


