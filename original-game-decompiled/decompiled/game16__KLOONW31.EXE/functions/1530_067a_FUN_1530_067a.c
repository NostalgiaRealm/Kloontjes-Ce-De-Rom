
/* ==== FUN_1530_067a @ 1530:067a ==== 
 * signature: undefined2 __stdcall16far FUN_1530_067a(char * param_1, undefined2 param_2)
 * body: 1530:067a-1530:06e4;1530:06e6-1530:06ed
 */

undefined2 __stdcall16far FUN_1530_067a(char *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 extraout_AH;
  uint uVar3;
  undefined2 uVar4;
  
  param_1[1] = '\0';
  *param_1 = '\0';
  uVar2 = FUN_1148_1890(*(int *)((int)*(undefined4 *)0x4660 + 0x5f1a));
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar3 = uVar2;
  if (((int)uVar2 <= *(int *)((int)DAT_1628_2592 + 0x2e)) &&
     (uVar3 = *(uint *)((int)*(undefined4 *)0x4660 + 0x5f1a),
     uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30),
     *(uint *)((int)uVar1 + uVar2 * 4 + -4) == uVar3)) {
    FUN_11e0_008c((char *)CONCAT22(param_2,param_1),uVar2);
    return CONCAT11(extraout_AH,1);
  }
  return uVar3 & 0xff00;
}


