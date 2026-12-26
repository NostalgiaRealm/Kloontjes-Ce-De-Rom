
/* ==== FUN_1230_0774 @ 1230:0774 ==== 
 * signature: undefined __stdcall16far FUN_1230_0774(char * param_1, char param_2, ulong param_3)
 * body: 1230:0774-1230:07c2
 */

void __stdcall16far FUN_1230_0774(char *param_1,char param_2,ulong param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_10 [7];
  
  FUN_1230_120e((int *)CONCAT22(unaff_SS,local_10),param_3);
  uVar1 = *(undefined2 *)&DAT_1628_1d5a;
  FUN_1230_0660(0xf3cc,uVar1,0xf3c7,uVar1,0xf3d1,uVar1,*(char *)0xf3c4,*(byte *)0xf3c6,
                (uint)*(byte *)0xf3c5,param_2,param_1,(int)local_10,unaff_SS);
  return;
}


