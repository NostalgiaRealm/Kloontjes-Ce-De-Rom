
/* ==== FUN_1540_0cda @ 1540:0cda ==== 
 * signature: long __stdcall16far FUN_1540_0cda(undefined4 param_1, undefined4 param_2, char param_3, uint param_4)
 * body: 1540:0cda-1540:0d0e;1540:0d10-1540:0d32;1540:0d34-1540:0d9f
 */

long __stdcall16far FUN_1540_0cda(undefined4 param_1,undefined4 param_2,char param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_32 [13];
  long local_18;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_6;
  uint local_4;
  
  local_4 = FUN_15f8_ce04((uint)param_2,(int)((ulong)param_2 >> 0x10));
  if (local_4 == 0) {
    local_18 = -0x7ffbf82b;
    local_4 = param_4;
    cVar1 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&local_4));
    if (cVar1 == '\0') {
      iVar2 = -1;
      goto LAB_1540_0d09;
    }
    local_10 = param_2;
    local_8 = (int)param_3;
    local_6 = local_8 >> 0xf;
    local_c = param_1;
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_32),*(undefined4 *)0x4660,
                  CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_10)),0x2f,
                  local_4);
    if (local_18 != -0x7ffbf82b) {
      return local_18;
    }
    uVar3 = FUN_15f8_cfbe();
    if ((char)uVar3 == '\0') {
      return local_18;
    }
  }
  else {
    FUN_1148_0386((ulong *)CONCAT22((int)((ulong)param_1 >> 0x10),(ulong *)((int)param_1 + 4)),
                  local_4,param_3,param_4);
  }
  iVar2 = 0;
LAB_1540_0d09:
  return (long)iVar2;
}


