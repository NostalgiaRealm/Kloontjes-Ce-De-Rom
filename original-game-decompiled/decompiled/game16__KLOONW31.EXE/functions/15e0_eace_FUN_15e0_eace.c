
/* ==== FUN_15e0_eace @ 15e0:eace ==== 
 * signature: undefined __stdcall16far FUN_15e0_eace(undefined2 param_1, int param_2)
 * body: 15e0:eace-15e0:eaf0
 */

void __stdcall16far FUN_15e0_eace(undefined2 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 6;
  do {
    FUN_1188_0602(10,CONCAT22(param_1,iVar1),param_2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x7e);
  return;
}


