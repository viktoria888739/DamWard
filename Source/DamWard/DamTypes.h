#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "DamTypes.generated.h"

// Строка DT_Balance. Имя строки — Default.
USTRUCT(BlueprintType)
struct FDamBalanceRow : public FTableRowBase
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "1", DisplayName = "Максимум здоровья"))
	float MaxHealth = 100.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Урон ловушки"))
	float TrapDamage = 10.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Лечение в сложной комнате"))
	float HealAmount = 40.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.05", DisplayName = "Пауза между уроном, с"))
	float DamageCooldown = 0.85f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "100", DisplayName = "Скорость ходьбы"))
	float WalkSpeed = 640.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Сила прыжка"))
	float JumpZVelocity = 560.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.2", DisplayName = "Множитель гравитации"))
	float GravityScale = 1.35f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.1", DisplayName = "Длительность замедления ловушек, с"))
	float WorldSlowDuration = 5.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.05", ClampMax = "1", DisplayName = "Скорость ловушек при бафе"))
	float WorldSlowFactor = 0.4f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.1", DisplayName = "Длительность фазы, с"))
	float PhaseDuration = 4.5f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.1", DisplayName = "Длительность замедления игрока, с"))
	float PlayerSlowDuration = 3.5f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.05", ClampMax = "1", DisplayName = "Скорость игрока при дебафе"))
	float PlayerSlowFactor = 0.55f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", ClampMax = "1", DisplayName = "Шанс, что неизвестный предмет — баф"))
	float MysteryBuffChance = 0.66f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.1", DisplayName = "Урон удара"))
	float AttackDamage = 1.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "40", DisplayName = "Дальность удара"))
	float AttackRange = 175.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.05", DisplayName = "Пауза между ударами, с"))
	float AttackCooldown = 0.42f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.1", DisplayName = "Прочность дерева"))
	float WoodHitPoints = 2.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "2", DisplayName = "Минимум комнат за забег"))
	int32 MinRooms = 6;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "2", DisplayName = "Максимум комнат за забег"))
	int32 MaxRooms = 10;
};

// Строка DT_Difficulty. Имя строки — номер ступени: 1, 2, 3...
USTRUCT(BlueprintType)
struct FDamDifficultyRow : public FTableRowBase
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Движущиеся ловушки"))
	int32 MovingTraps = 1;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Статичные ловушки"))
	int32 StaticTraps = 2;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Бафы"))
	int32 Buffs = 2;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Дебафы"))
	int32 Debuffs = 0;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Неизвестные предметы"))
	int32 Mysteries = 1;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Деревянные ящики"))
	int32 WoodProps = 2;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Металлические колонны"))
	int32 MetalProps = 1;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Скорость пил, см/с"))
	float TrapSpeed = 260.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0.1", DisplayName = "Множитель длительности эффектов"))
	float EffectDurationScale = 1.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", ClampMax = "1", DisplayName = "Шанс, что ловушка деревянная"))
	float WoodTrapChance = 0.75f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, meta = (ClampMin = "0", DisplayName = "Множитель урона ловушек"))
	float DamageScale = 1.f;
};
