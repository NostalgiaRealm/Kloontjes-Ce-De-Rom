
/* ==== FUN_100059ad @ 100059ad ==== 
 * signature: undefined __cdecl FUN_100059ad(int param_1)
 * body: 100059ad-10005d01
 */

void __cdecl FUN_100059ad(int param_1)

{
  int iVar1;
  HGLOBAL pvVar2;
  LPVOID pvVar3;
  
  iVar1 = *(int *)(param_1 + 0x40);
  pvVar2 = GlobalAlloc(0x40,0x18);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0xc0) = pvVar3;
  if (*(int *)(iVar1 + 0xc0) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,0x20);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0xd0) = pvVar3;
  if (*(int *)(iVar1 + 0xd0) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,0x14);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0xc4) = pvVar3;
  if (*(int *)(iVar1 + 0xc4) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,0xc);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0x13c) = pvVar3;
  if (*(int *)(iVar1 + 0x13c) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,0xc);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0x140) = pvVar3;
  if (*(int *)(iVar1 + 0x140) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  **(undefined2 **)(iVar1 + 0xd0) = 1;
  *(undefined2 *)(*(int *)(iVar1 + 0xd0) + 2) = 7;
  **(undefined2 **)(iVar1 + 0xc0) = 2;
  *(undefined2 *)(*(int *)(iVar1 + 0xc0) + 2) = 5;
  **(undefined2 **)(iVar1 + 0xc4) = 3;
  *(undefined2 *)(*(int *)(iVar1 + 0xc4) + 2) = 4;
  **(undefined2 **)(iVar1 + 0x13c) = 1;
  *(undefined2 *)(*(int *)(iVar1 + 0x13c) + 2) = 2;
  **(undefined2 **)(iVar1 + 0x140) = 1;
  *(undefined2 *)(*(int *)(iVar1 + 0x140) + 2) = 2;
  *(code **)(*(int *)(iVar1 + 0xd0) + 4) = FUN_1000501f;
  *(code **)(*(int *)(iVar1 + 0xd0) + 8) = FUN_10005044;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0xc) = FUN_1000505b;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0x10) = FUN_10005080;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0x14) = FUN_100050c4;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0x18) = FUN_100050f0;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0x1c) = FUN_10005107;
  *(code **)(*(int *)(iVar1 + 0xc0) + 4) = FUN_10005112;
  *(code **)(*(int *)(iVar1 + 0xc0) + 8) = FUN_10005172;
  *(code **)(*(int *)(iVar1 + 0xc0) + 0xc) = FUN_100051ac;
  *(code **)(*(int *)(iVar1 + 0xc0) + 0x10) = FUN_100051d1;
  *(code **)(*(int *)(iVar1 + 0xc0) + 0x14) = FUN_100051f6;
  *(code **)(*(int *)(iVar1 + 0xc4) + 4) = FUN_10005236;
  *(code **)(*(int *)(iVar1 + 0xc4) + 8) = FUN_10005249;
  *(code **)(*(int *)(iVar1 + 0xc4) + 0xc) = FUN_1000525b;
  *(code **)(*(int *)(iVar1 + 0xc4) + 0x10) = FUN_10005266;
  *(code **)(*(int *)(iVar1 + 0x13c) + 4) = FUN_1000527a;
  *(code **)(*(int *)(iVar1 + 0x13c) + 8) = FUN_100052b7;
  *(code **)(*(int *)(iVar1 + 0x140) + 4) = FUN_100052f4;
  *(code **)(*(int *)(iVar1 + 0x140) + 8) = FUN_10005311;
  *(code **)(iVar1 + 4) = FUN_1000532e;
  *(code **)(iVar1 + 8) = FUN_1000536b;
  *(code **)(iVar1 + 0x7c) = FUN_100053a1;
  *(code **)(iVar1 + 0xcc) = FUN_100053ac;
  *(undefined4 *)(iVar1 + 200) = 0;
  *(code **)(iVar1 + 0xe0) = FUN_100056e7;
  *(code **)(iVar1 + 0xe8) = FUN_100052f4;
  *(code **)(iVar1 + 0x100) = FUN_100057cb;
  return;
}


