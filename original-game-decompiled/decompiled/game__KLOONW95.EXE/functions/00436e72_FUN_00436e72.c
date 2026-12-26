
/* ==== FUN_00436e72 @ 00436e72 ==== 
 * signature: undefined4 __stdcall FUN_00436e72(undefined4 param_1, int * param_2)
 * body: 00436e72-00436eb1
 */

uint FUN_00436e72(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  short local_2;
  
  iVar1 = FUN_00459977((undefined *)0xe,param_2);
  uVar2 = CONCAT22((short)((uint)iVar1 >> 0x10),0xffff);
  if ((char)iVar1 != '\0') {
    FUN_004b3294(DAT_0052d490,param_2,&local_2);
    uVar2 = FUN_004b35b5(DAT_0052d490,'\x01');
    uVar2 = uVar2 & 0xffff0000;
  }
  return uVar2;
}


