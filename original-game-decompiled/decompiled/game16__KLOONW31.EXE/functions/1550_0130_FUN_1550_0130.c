
/* ==== FUN_1550_0130 @ 1550:0130 ==== 
 * signature: undefined __stdcall16far FUN_1550_0130(undefined1 * param_1, undefined2 param_2)
 * body: 1550:0130-1550:01dc
 */

void __stdcall16far FUN_1550_0130(undefined1 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_14;
  int local_12;
  uint local_10;
  undefined4 local_c;
  
  cVar2 = FUN_12a0_0848(&local_12,CONCAT22(0x18,unaff_SS));
  uVar1 = DAT_1628_1dd4;
  if (cVar2 != '\0') {
    if ((local_12 == 3) || (local_12 == 5)) {
      *(undefined2 *)0x794a = *(undefined2 *)0x794c;
      *(uint *)0x794c = local_10 & 0xff;
      *(uint *)0x794e = local_10 >> 8;
      *(undefined4 *)0x7934 = local_c;
      uVar3 = FUN_12b0_1c62(0x16);
      *(undefined2 *)0x7948 = (int)uVar3;
    }
    else {
      *(undefined2 *)0x794c = 0;
    }
  }
  if (*(int *)0x794c < 1) {
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_14 = (undefined1)*(int *)0x794c;
  param_1[1] = local_14;
  param_1[2] = 0;
  *param_1 = 1;
  return;
}


