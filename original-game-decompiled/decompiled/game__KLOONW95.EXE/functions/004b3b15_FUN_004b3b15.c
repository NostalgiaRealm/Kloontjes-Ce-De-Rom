
/* ==== FUN_004b3b15 @ 004b3b15 ==== 
 * signature: undefined4 __stdcall FUN_004b3b15(byte * param_1, int * param_2, undefined4 * param_3)
 * body: 004b3b15-004b3b51
 */

undefined4 FUN_004b3b15(byte *param_1,int *param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar1 = FUN_0045db24(param_1,param_2,0);
  *param_3 = puVar1;
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_004b8edb(param_2,param_1,2,(undefined *)0xf,'\0',1);
    if ((char)uVar2 == '\0') {
      uVar3 = 0xffffffd5;
    }
  }
  return uVar3;
}


