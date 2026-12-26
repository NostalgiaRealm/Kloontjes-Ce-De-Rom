
/* ==== FUN_0047e84b @ 0047e84b ==== 
 * signature: undefined __stdcall FUN_0047e84b(short param_1, short param_2, undefined4 param_3, undefined * * param_4, char param_5)
 * body: 0047e84b-0047e91a
 */

void FUN_0047e84b(short param_1,short param_2,undefined4 param_3,undefined **param_4,char param_5)

{
  char cVar1;
  
  cVar1 = (char)param_3;
  switch(param_1) {
  case 0:
    FUN_0047e4fe(param_2,cVar1,(int *)param_4);
    break;
  case 1:
    FUN_0047e667(param_2,param_3,(int)param_4);
    break;
  case 2:
    FUN_0047e716(param_2,cVar1,param_4);
    break;
  case 3:
    FUN_0047e74a(param_2,cVar1,(int *)param_4);
    break;
  case 4:
    FUN_0047e7a4(param_2,cVar1,(int *)param_4);
    break;
  case 5:
    FUN_0047e7d8(param_2,cVar1,param_4);
    break;
  case 6:
    FUN_0047e80c(param_2,cVar1,param_4);
    break;
  case 7:
    FUN_0048f97c(param_2,cVar1,(int *)param_4);
    break;
  case 8:
    FUN_0048f8cc(param_2,cVar1,(int *)param_4,param_5);
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    FUN_0047e69c(param_1,param_2,cVar1,(uint *)param_4,param_5);
  }
  return;
}


