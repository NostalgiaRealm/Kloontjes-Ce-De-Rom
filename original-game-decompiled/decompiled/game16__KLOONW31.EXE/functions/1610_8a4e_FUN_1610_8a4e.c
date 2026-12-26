
/* ==== FUN_1610_8a4e @ 1610:8a4e ==== 
 * signature: undefined2 __stdcall16far FUN_1610_8a4e(undefined4 * param_1, int param_2)
 * body: 1610:8a4e-1610:8a98;1610:8a9a-1610:8aa9
 */

uint __stdcall16far FUN_1610_8a4e(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  char local_10a [262];
  uint local_4;
  
  iVar2 = 0;
  uVar3 = FUN_1610_81c2(param_1,param_2);
  uVar1 = (uint)uVar3;
  local_4 = uVar1;
  if (0 < (int)uVar1) {
    do {
      uVar1 = FUN_1610_8894((int *)0x0,(undefined2 *)CONCAT22(unaff_SS,local_10a),0,2,0,(long)iVar2,
                            param_1,param_2);
      if ((uVar1 == 0) && (local_10a[0] != '\0')) {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)local_4);
  }
  return uVar1 & 0xff00;
}


