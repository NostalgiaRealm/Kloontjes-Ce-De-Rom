
/* ==== FUN_004e293f @ 004e293f ==== 
 * signature: bool __stdcall FUN_004e293f(int * param_1)
 * body: 004e293f-004e2a12
 */

bool FUN_004e293f(int *param_1)

{
  char cVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  short sStack_6;
  
  iVar2 = FUN_004e2936(param_1);
  if (iVar2 == 3) {
    FUN_004e5cfe(param_1,0x3ea,1,&local_c,8);
    cVar1 = '\x01' - (local_c == 0);
  }
  else if (iVar2 == 4) {
    FUN_004e5cfe(param_1,0x7d3,1,&DAT_00535a14,4);
    cVar1 = '\x01' - (DAT_00535a14 == 0);
  }
  else if (iVar2 == 8) {
    FUN_004e5cfe(param_1,0x1772,1,&DAT_00535a14,4);
    iVar2 = DAT_00535a14;
    if (DAT_00535a14 == 0x10) {
      FUN_004e5cfe(param_1,3,1,&DAT_00535a20,4);
      sStack_6 = (short)((uint)DAT_00535a20 >> 0x10);
    }
    if ((iVar2 == 0) || ((iVar2 == 0x10 && (sStack_6 == 0)))) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    FUN_004e5cfe(param_1,3,1,&DAT_00535a20,4);
    cVar1 = '\x01' - (DAT_00535a20._2_2_ == 0);
  }
  return (bool)cVar1;
}


