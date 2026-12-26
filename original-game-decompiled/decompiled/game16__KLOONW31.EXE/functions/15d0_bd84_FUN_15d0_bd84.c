
/* ==== FUN_15d0_bd84 @ 15d0:bd84 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_bd84(byte * param_1, undefined2 param_2, int param_3)
 * body: 15d0:bd84-15d0:bde8;15d0:bdea-15d0:be0b
 */

undefined2 __stdcall16far FUN_15d0_bd84(byte *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte local_10a [263];
  char local_3;
  
  iVar2 = FUN_1148_1890(param_3);
  iVar2 = iVar2 + -1;
  local_3 = '\0';
LAB_15d0_bd9c:
  iVar2 = iVar2 + 1;
  if (iVar2 <= *(int *)((int)DAT_1628_2592 + 0x2e)) goto code_r0x15d0bda7;
  goto LAB_15d0_bdd1;
code_r0x15d0bda7:
  FUN_11e0_008c((char *)CONCAT22(unaff_SS,local_10a),iVar2);
  FUN_1610_09d4(local_10a,unaff_SS);
  iVar3 = FUN_1178_0d76(param_1,param_2,local_10a,unaff_SS);
  if ((char)iVar3 != '\0') {
LAB_15d0_bdd1:
    uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (iVar2 <= *(int *)((int)DAT_1628_2592 + 0x2e)) {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30);
      return *(undefined2 *)(iVar2 * 4 + (int)uVar1 + -4);
    }
    if (local_3 != '\0') {
      return 0;
    }
    local_3 = '\x01';
    iVar2 = 0;
  }
  goto LAB_15d0_bd9c;
}


