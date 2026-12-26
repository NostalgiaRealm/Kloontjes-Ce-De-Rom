
/* ==== FUN_1580_084a @ 1580:084a ==== 
 * signature: undefined4 __stdcall16far FUN_1580_084a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, int param_6, char * param_7, undefined2 param_8, undefined4 param_9)
 * body: 1580:084a-1580:086e;1580:0870-1580:08b8
 */

undefined4 __stdcall16far
FUN_1580_084a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6,char *param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  if (*(char *)((int)param_9 + 0x36) == '\0') {
    return 0x80040014;
  }
  local_e = param_3;
  local_c = param_4;
  local_a = param_1;
  local_8 = param_2;
  local_12 = param_9;
  local_6 = param_9;
  iVar1 = FUN_1580_1204((char *)CONCAT22(param_8,param_7),param_5,param_6,(undefined *)0x786,
                        (uint *)&UINT_1628_1580,&local_12,unaff_SS);
  return CONCAT22(param_2,iVar1);
}


