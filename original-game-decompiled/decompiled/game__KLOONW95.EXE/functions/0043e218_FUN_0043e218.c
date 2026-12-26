
/* ==== FUN_0043e218 @ 0043e218 ==== 
 * signature: bool __stdcall FUN_0043e218(ushort param_1, undefined2 param_2)
 * body: 0043e218-0043e268
 */

bool FUN_0043e218(ushort param_1,undefined2 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00532760;
  uVar1 = *(ushort *)(DAT_00532760 + 1);
  if (param_1 < uVar1) {
    (*DAT_00532778)(*DAT_00532760,param_1,CONCAT22(param_2,param_2));
    *(undefined4 *)((uint)param_1 * 0x124 + 0x1e + (int)puVar2) = 0;
    FUN_0043c650();
  }
  return param_1 < uVar1;
}


