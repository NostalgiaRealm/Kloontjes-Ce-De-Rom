
/* ==== FUN_1410_0198 @ 1410:0198 ==== 
 * signature: int __stdcall16far FUN_1410_0198(char param_1, long * param_2, long param_3, long param_4, long * param_5)
 * body: 1410:0198-1410:01d8;1410:01da-1410:028e
 */

int __stdcall16far FUN_1410_0198(char param_1,long *param_2,long param_3,long param_4,long *param_5)

{
  int iVar1;
  long *plVar2;
  undefined2 uVar3;
  int unaff_SS;
  ulong uVar4;
  undefined2 uVar5;
  long lVar6;
  byte bVar7;
  int local_c;
  byte *local_a;
  ulong local_6;
  
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  plVar2 = (long *)param_5;
  if ((plVar2[1] == 0) && (plVar2[2] == 0)) {
    if (*(int *)((int)plVar2 + 2) != 0 || (int)*param_5 != 0) {
      iVar1 = FUN_1488_0ee0(param_1,param_2,param_3,param_4,(undefined2 *)*param_5);
      return iVar1;
    }
  }
  else if (param_2 != (long *)0x0) {
    uVar4 = FUN_1068_03d0(param_2);
    bVar7 = 0;
    uVar5 = (undefined2)param_3;
    local_6 = uVar4;
    lVar6 = param_4;
    local_a = (byte *)FUN_1010_03d6(&local_c,unaff_SS,(undefined2 *)param_2);
    FUN_15c0_8210(local_a,uVar4,uVar5,(uint)lVar6,(uint)((ulong)lVar6 >> 0x10),bVar7);
    FUN_1410_0316(local_6,param_4,param_5);
    FUN_1410_03d0(local_6,(undefined2 *)local_a,param_5);
    if (param_1 == '\0') {
      FUN_15c0_8210(local_a,local_6,(undefined2)param_3,(uint)param_4,(uint)((ulong)param_4 >> 0x10)
                    ,1);
    }
    FUN_1010_0404();
    if (param_1 != '\0') {
      FUN_1058_0774(param_2);
    }
    FUN_1410_04b2(param_5);
    return (int)plVar2[9];
  }
  return 0;
}


