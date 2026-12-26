
/* ==== FUN_15c8_1088 @ 15c8:1088 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_1088(char param_1, int * param_2, undefined2 param_3, long * param_4)
 * body: 15c8:1088-15c8:10c8;15c8:10ca-15c8:10ec
 */

undefined2 __stdcall16far FUN_15c8_1088(char param_1,int *param_2,undefined2 param_3,long *param_4)

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  
  uVar2 = 0;
  lVar3 = FUN_15c0_f3d4(0x10,ZEXT24(param_2) << 0x10,CONCAT22(0xf,param_3),param_4);
  if ((lVar3 != 0) && (cVar1 = FUN_15c8_1182((int *)CONCAT22(param_3,param_2)), cVar1 == '\0')) {
    return 0;
  }
  if (param_1 == '\0') {
    FUN_15c8_11ae((undefined4 *)CONCAT22(param_3,param_2));
    uVar2 = 0xffff;
  }
  else {
    FUN_15c8_1198((undefined4 *)CONCAT22(param_3,param_2));
    FUN_15c0_f450(0x10,ZEXT24(param_2) << 0x10,CONCAT22(0xf,param_3),(int *)param_4);
  }
  return uVar2;
}


