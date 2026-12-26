
/* ==== FUN_00436ded @ 00436ded ==== 
 * signature: undefined2 __stdcall FUN_00436ded(uint * param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00436ded-00436e71
 */

undefined2 FUN_00436ded(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_0052e600 = 0;
  uVar1 = FUN_004b9c35((int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134 +
                              -0x13a),param_2);
  if ((char)uVar1 == '\0') {
    iVar2 = FUN_0041701e(*param_1);
    *(undefined1 *)(iVar2 + 0xe) = 9;
    *(undefined4 *)(iVar2 + 0x20) = 0xe;
    *(undefined2 *)(iVar2 + 0x24) = 1;
    uVar1 = FUN_00436eca(*param_1,param_4,param_2,1,0,(byte *)0x0);
    DAT_0052e600 = (undefined2)uVar1;
  }
  else {
    DAT_0052e600 = 0xfffa;
  }
  return DAT_0052e600;
}


