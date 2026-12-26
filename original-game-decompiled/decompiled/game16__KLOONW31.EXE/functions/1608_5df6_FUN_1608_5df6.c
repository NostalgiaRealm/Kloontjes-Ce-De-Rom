
/* ==== FUN_1608_5df6 @ 1608:5df6 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_5df6(int param_1, byte * param_2)
 * body: 1608:5df6-1608:5e1a;1608:5e1c-1608:5e86
 */

undefined2 __stdcall16far FUN_1608_5df6(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  byte local_10a [263];
  undefined1 local_3;
  
  local_3 = 1;
  local_10a[1] = 0;
  local_10a[0] = 0;
  if ((param_1 < -0x74) || (-0x6c < param_1)) {
    if (param_1 == 0x12) {
      uVar2 = 0x424;
    }
    else if (param_1 == 10) {
      uVar2 = 0x3fc;
    }
    else if (((param_1 == -0x23) || (param_1 == -0x2b)) || (param_1 == -0x78)) {
      uVar2 = 0x410;
    }
    else {
      iVar1 = FUN_1600_db4c();
      FUN_10b8_0834(local_10a,unaff_SS,(long)iVar1);
      uVar2 = 0x406;
    }
  }
  else {
    uVar2 = 0x42e;
  }
  FUN_15d0_aae0((byte *)CONCAT22(unaff_SS,local_10a),param_2);
  iVar1 = FUN_1608_5d94('\0',uVar2);
  if (iVar1 == 3) {
    DAT_1628_0d21 = 1;
  }
  return 0;
}


