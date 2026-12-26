
/* ==== FUN_10010890 @ 10010890 ==== 
 * signature: int __fastcall FUN_10010890(int * param_1)
 * body: 10010890-100108bf
 */

int __fastcall FUN_10010890(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_8 [8];
  
  iVar3 = *param_1;
  piVar2 = (int *)(**(code **)(iVar3 + 0x18))(local_8);
  iVar1 = *piVar2;
  iVar3 = (**(code **)(iVar3 + 0x28))();
  return (int)(iVar1 * iVar3 + 0x1fU & 0xffffffe7) >> 3;
}


