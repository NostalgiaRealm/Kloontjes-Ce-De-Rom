
/* ==== FUN_1150_00b0 @ 1150:00b0 ==== 
 * signature: int __stdcall16far FUN_1150_00b0(void)
 * body: 1150:00b0-1150:011a;1150:011c-1150:0149
 */

int __stdcall16far FUN_1150_00b0(void)

{
  long lVar1;
  undefined2 *puVar2;
  int iVar3;
  int unaff_SS;
  int local_12 [4];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_a = 1;
  local_8 = 1;
  local_6 = 1;
  local_4 = 1;
  FUN_1098_0630(local_12,unaff_SS);
  lVar1 = *(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
  if ((lVar1 != 0) && (*(long *)((int)lVar1 + 0x28) != 0)) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68) + 0x28);
    iVar3 = (*(code *)*puVar2)(0x1098,local_12);
    return iVar3;
  }
  iVar3 = FUN_1150_005c();
  return iVar3 + *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x129);
}


