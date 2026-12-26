
/* ==== FUN_15d8_71de @ 15d8:71de ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_71de(uint param_1, int param_2, uint param_3, int param_4, int param_5, undefined2 param_6)
 * body: 15d8:71de-15d8:7234;15d8:7236-15d8:725a;15d8:725c-15d8:7262;15d8:7264-15d8:7278
 */

undefined4 __stdcall16far
FUN_15d8_71de(uint param_1,int param_2,uint param_3,int param_4,int param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if (((((param_2 < 0) || (0 < param_2)) || (0xff < param_1)) || (param_4 < 0)) ||
     (((param_4 < 1 && (param_3 == 0)) || ((0 < param_4 || ((-1 < param_4 && (2 < param_3)))))))) {
    uVar2 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    if ((param_3 == 1) && (param_4 == 0)) {
      if (*(char *)(param_5 + 0x5f2b) == '\0') {
        iVar1 = param_5 + 0x78;
      }
      else {
        iVar1 = param_5 + 0x1008;
      }
    }
    else if (*(char *)(param_5 + 0x5f2b) == '\0') {
      iVar1 = param_5 + 0x60;
    }
    else {
      iVar1 = param_5 + 0xff0;
    }
    *(undefined1 *)(iVar1 + 8) = (undefined1)param_1;
  }
  return CONCAT22(local_4,uVar2);
}


