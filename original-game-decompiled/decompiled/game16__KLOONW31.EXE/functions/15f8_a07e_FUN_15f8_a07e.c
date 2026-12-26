
/* ==== FUN_15f8_a07e @ 15f8:a07e ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_a07e(char param_1, byte * param_2, long * param_3)
 * body: 15f8:a07e-15f8:a0c8;15f8:a0ca-15f8:a14b
 */

undefined2 __stdcall16far FUN_15f8_a07e(char param_1,byte *param_2,long *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_DX;
  uint unaff_SS;
  long local_120 [71];
  undefined2 local_4;
  
  local_4 = 0xffd5;
  uVar2 = FUN_1608_2bb6(0x104,(int)*param_3,0x20001,param_2,local_120,unaff_SS);
  if ((char)uVar2 != '\0') {
    cVar1 = FUN_15f8_9e3c((long *)param_3,(int)((ulong)param_3 >> 0x10));
    if (cVar1 == '\0') {
      return 0xffff;
    }
    piVar3 = (int *)FUN_1418_01bc();
    FUN_1418_028c((int)param_1,0,1,piVar3,in_DX);
    FUN_1418_028c(1,1,0x15,piVar3,in_DX);
    FUN_1418_028c(2,8,2,piVar3,in_DX);
    FUN_1418_028c(0,10,1,piVar3,in_DX);
    FUN_1418_0000(piVar3,CONCAT22(0xffff,in_DX),(long *)CONCAT22(unaff_SS,local_120),*param_3);
    FUN_1418_01c4();
    FUN_15f8_9dea(8,*param_3);
    local_4 = 0;
  }
  return local_4;
}


