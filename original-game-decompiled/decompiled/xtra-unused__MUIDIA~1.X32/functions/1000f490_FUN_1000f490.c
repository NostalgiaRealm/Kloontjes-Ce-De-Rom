
/* ==== FUN_1000f490 @ 1000f490 ==== 
 * signature: undefined2 __stdcall FUN_1000f490(int param_1, uint * param_2, uint * param_3, undefined4 * param_4)
 * body: 1000f490-1000f5cf
 */

undefined2 FUN_1000f490(int param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined2 local_18e;
  undefined1 local_18c [396];
  
  *param_2 = 0x10000;
  *param_3 = 0;
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    local_18e = 0x82;
    *param_2 = 0x11;
    break;
  default:
    FUN_10017860(local_18c,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_18c,&DAT_10021e98);
    break;
  case 3:
    local_18e = 0x82;
    *param_2 = 0x10;
    break;
  case 5:
    local_18e = 0x80;
    *param_2 = *param_2 | 0xb;
    break;
  case 0xb:
    local_18e = 0x80;
    *param_2 = *param_2 | 9;
    break;
  case 0x1e:
    local_18e = 0x85;
    *param_2 = *param_2 | 0x200203;
    break;
  case 0x28:
    local_18e = 0x81;
    uVar1 = FUN_1000f690(param_1);
    *param_2 = *param_2 | uVar1 | 0x80;
    *param_3 = *param_3 | 0x200;
    break;
  case 0x46:
    local_18e = 0x82;
    uVar1 = FUN_1000f690(param_1);
    *param_2 = uVar1;
    break;
  case 0x5a:
  case 100:
    local_18e = 0;
    uVar2 = FUN_1000f1e0(param_1);
    *param_4 = s_msctls_trackbar32_1002b034;
    uVar1 = *param_2;
    *param_2 = uVar1 | 4;
    if ((uVar2 & 2) == 0) {
      *param_2 = uVar1 | 0x14;
    }
    else {
      *param_2 = uVar1 | 5;
    }
    break;
  case 0x82:
    local_18e = 0x80;
    *param_2 = *param_2 | 1;
    break;
  case 0x83:
  case 0x84:
    local_18e = 0x80;
    break;
  case 0x85:
    *param_2 = *param_2 | 0x1000;
  case 10:
    local_18e = 0x80;
    *param_2 = *param_2 | 3;
  }
  if (*(char *)(param_1 + 0x30) == '\0') {
    *param_2 = *param_2 | 0x8000000;
  }
  return local_18e;
}


