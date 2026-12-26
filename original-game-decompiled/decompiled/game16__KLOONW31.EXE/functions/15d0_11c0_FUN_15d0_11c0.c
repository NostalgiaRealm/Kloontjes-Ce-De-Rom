
/* ==== FUN_15d0_11c0 @ 15d0:11c0 ==== 
 * signature: uint __stdcall16far FUN_15d0_11c0(long param_1, undefined2 * param_2, int param_3, int param_4)
 * body: 15d0:11c0-15d0:1248;15d0:124a-15d0:1250;15d0:1252-15d0:126b
 */

uint __stdcall16far FUN_15d0_11c0(long param_1,undefined2 *param_2,int param_3,int param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_SS;
  
  iVar3 = param_4;
  iVar2 = param_3;
  if ((param_4 == 0 && param_3 == 0) ||
     ((*(long *)(param_3 + 8) != 0x4647444d && (*(long *)(param_3 + 8) != 0x46474443)))) {
    uVar4 = FUN_15d0_13a8('\0',(long *)CONCAT22(unaff_SS,&param_1),param_2,CONCAT22(param_4,param_3)
                         );
    return uVar4;
  }
  FUN_15d0_1374(param_3,param_4);
  lVar1 = param_1;
  if (*(long *)(iVar2 + 0x52) == 0) {
    return 0xcb;
  }
  uVar4 = FUN_15c8_d2d4((long *)CONCAT22(unaff_SS,&param_1),param_1,param_2,iVar2,iVar3);
  *(long *)(iVar2 + 0x4e) = *(long *)(iVar2 + 0x4e) + param_1;
  if ((uVar4 == 0) && (lVar1 < param_1)) {
    return 0xce;
  }
  return uVar4;
}


