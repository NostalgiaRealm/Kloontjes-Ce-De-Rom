
/* ==== FUN_004616c1 @ 004616c1 ==== 
 * signature: undefined1 __stdcall FUN_004616c1(undefined4 param_1, int param_2, uint * param_3, uint * param_4, uint * param_5, char param_6)
 * body: 004616c1-00461721
 */

undefined1
FUN_004616c1(undefined4 param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,char param_6)

{
  char cVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  puVar3 = FUN_004eb7be(0);
  if (puVar3 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar4 = FUN_00461582(param_3,param_4,param_1,param_6);
    uVar2 = 0;
    if ((char)uVar4 != '\0') {
      cVar1 = FUN_00414360(puVar3,param_5,param_2,param_1);
      uVar2 = 0;
      if (cVar1 != '\0') {
        uVar2 = FUN_00461607(param_3,param_4,(int *)puVar3,param_6);
      }
    }
    FUN_004eb823(puVar3);
  }
  return uVar2;
}


