# UML Class Diagram — General Guide

## 1. What Is UML?

**UML (Unified Modeling Language)** is a standardized visual language used to model, design, and communicate the structure and behavior of software systems.

UML diagrams help developers, analysts, architects, and stakeholders understand a system before or during implementation.

Common UML diagram types include:

- Class diagrams
- Use case diagrams
- Sequence diagrams
- Activity diagrams
- State machine diagrams
- Component diagrams
- Deployment diagrams

This guide focuses primarily on **UML class diagrams**, especially the notation commonly used to describe classes, attributes, methods, visibility, types, and relationships.

---

# 2. UML Class Diagram

A **class diagram** describes the static structure of a software system.

A typical UML class is represented by a rectangle divided into three sections:

```text
┌──────────────────────────────┐
│          ClassName           │
├──────────────────────────────┤
│ - attribute1 : Type          │
│ - attribute2 : Type          │
├──────────────────────────────┤
│ + method1() : ReturnType     │
│ + method2(parameter : Type)  │
│   : ReturnType               │
└──────────────────────────────┘
```

The three sections are:

1. **Class name**
2. **Attributes**
3. **Operations/methods**

---

# 3. Class Name

The top section contains the name of the class.

Example:

```text
Customer
```

```text
┌──────────────────┐
│     Customer     │
├──────────────────┤
│                  │
├──────────────────┤
│                  │
└──────────────────┘
```

Class names are normally written using **PascalCase**:

```text
Customer
BankAccount
WellnessAdvisor
PaymentProcessor
OrderItem
```

The class name identifies the type of object being modeled.

---

# 4. Attributes

Attributes represent the **data or state** stored by a class.

General notation:

```text
visibility name : type
```

Example:

```text
- name : string
- age : int
- active : bool
```

A class might therefore look like:

```text
┌──────────────────────────────┐
│          Customer            │
├──────────────────────────────┤
│ - name : string              │
│ - age : int                  │
│ - active : bool              │
└──────────────────────────────┘
```

## Common attribute types

Examples include:

```text
string
int
float
double
bool
Date
array
vector
List
Map
```

The exact types depend on the programming language and design.

---

# 5. Visibility

UML uses symbols to indicate who can access an attribute or operation.

| Symbol | Visibility | Meaning |
|---|---|---|
| `+` | Public | Accessible from outside the class |
| `-` | Private | Accessible only within the class |
| `#` | Protected | Accessible within the class and subclasses |
| `~` | Package | Accessible within the same package |

Examples:

```text
+ publicMethod() : void
- privateMethod() : void
# protectedMethod() : void
~ packageMethod() : void
```

For attributes:

```text
- balance : double
+ accountNumber : string
```

In object-oriented design, attributes are commonly private and accessed through public methods.

---

# 6. Methods / Operations

Operations describe the behavior provided by a class.

General notation:

```text
visibility methodName(parameter : Type) : ReturnType
```

Example:

```text
+ deposit(amount : double) : void
+ withdraw(amount : double) : bool
+ getBalance() : double
```

A method with multiple parameters can be written as:

```text
+ transfer(to : Account, amount : double) : bool
```

A method with no parameters can be written as:

```text
+ reset() : void
```

The return type appears after the colon.

---

# 7. Constructors

A constructor creates or initializes an object.

For example:

```text
+ Customer()
```

or:

```text
+ Customer(name : string, age : int)
```

The constructor usually has the same name as the class.

Depending on the UML notation being used, the return type may be omitted because a constructor does not normally have a conventional return type.

---

# 8. Static Members

Static attributes and operations belong to the class rather than to an individual object.

UML commonly represents static members by **underlining** them.

Conceptually:

```text
┌──────────────────────────────┐
│          Counter             │
├──────────────────────────────┤
│ total : int                  │
├──────────────────────────────┤
│ + increment() : void         │
└──────────────────────────────┘
```

When producing a diagram, the static member is normally underlined.

---

# 9. Abstract Classes and Methods

An **abstract class** is a class intended to be inherited from rather than directly instantiated.

Abstract classes and operations are commonly shown using *italics*.

Example:

```text
        Shape
       /     \
      /       \
  Circle    Rectangle
```

An abstract operation may be represented conceptually as:

```text
+ calculateArea() : double
```

with the operation shown in italics.

The exact visual notation can vary depending on the UML tool.

---

# 10. Interfaces

An interface describes operations that implementing classes are expected to provide.

A common UML representation is:

```text
┌──────────────────────────────┐
│        «interface»           │
│          Printable           │
├──────────────────────────────┤
│ + print() : void             │
└──────────────────────────────┘
```

The `«interface»` text is a **stereotype**.

A class can implement the interface:

```text
Printable <|.. Report
```

The dashed line with a hollow triangular arrow represents realization/implementation.

---

# 11. Relationships Between Classes

Relationships are one of the most important parts of a UML class diagram.

Common relationships include:

- Association
- Dependency
- Aggregation
- Composition
- Generalization/inheritance
- Realization/interface implementation

---

# 12. Association

An **association** indicates that one class is connected to or knows about another class.

Example:

```text
Customer ───────── BankAccount
```

This means that the two classes have a structural relationship.

Associations may include labels and multiplicities.

Example:

```text
Customer 1 ───────── 0..* Order
```

This can indicate that one customer may have zero or more orders.

---

# 13. Multiplicity

Multiplicity describes **how many objects** can participate in a relationship.

Common multiplicities:

| Notation | Meaning |
|---|---|
| `1` | Exactly one |
| `0..1` | Zero or one |
| `0..*` | Zero or many |
| `1..*` | One or many |
| `*` | Many |
| `2..5` | Between two and five |

Example:

```text
Customer 1 ───────── 0..* Order
```

Interpretation:

- Each `Order` is associated with one `Customer`.
- A `Customer` may have zero or many `Order` objects.

---

# 14. Association Direction

Associations can indicate navigability.

For example:

```text
Customer ────────> Order
```

The arrow can indicate that `Customer` can navigate to or access `Order`.

Not every UML diagram needs navigability arrows. Their use depends on the level of detail required.

---

# 15. Aggregation

**Aggregation** represents a whole-part relationship where the parts can exist independently of the whole.

It is represented by a **hollow diamond**.

Conceptually:

```text
Team ◇──────── Player
```

The hollow diamond is placed at the whole/aggregate side.

Example interpretation:

> A team contains players, but a player can exist independently of a particular team.

---

# 16. Composition

**Composition** is a stronger whole-part relationship.

It is represented by a **filled diamond**.

Conceptually:

```text
House ◆──────── Room
```

Composition generally indicates strong ownership: the lifetime of the part is tied to the lifetime of the whole.

For example, if a `House` is modeled as owning its `Room` objects through composition, the rooms are treated as parts of that particular house.

### Aggregation vs. Composition

| Relationship | Symbol | Ownership | Part can exist independently? |
|---|---|---|---|
| Aggregation | Hollow diamond | Weak/shared | Generally yes |
| Composition | Filled diamond | Strong | Generally no |

Use these relationships carefully. A simple association is often preferable when ownership is not important.

---

# 17. Inheritance / Generalization

Inheritance represents an **is-a** relationship.

It is shown with a solid line and a hollow triangular arrow pointing toward the parent/base class.

Example:

```text
        Vehicle
           ▲
           │
        Car
```

This means:

```text
Car is a Vehicle.
```

Another example:

```text
          Animal
         ▲      ▲
         │      │
        Dog    Cat
```

`Dog` and `Cat` inherit from `Animal`.

---

# 18. Interface Realization

When a class implements an interface, UML commonly uses a dashed line with a hollow triangular arrow.

Example:

```text
«interface»
Serializable
      △
      ┆
      ┆
   Document
```

This represents:

```text
Document implements Serializable
```

---

# 19. Dependency

A **dependency** indicates that one element temporarily depends on another.

It is commonly shown as a dashed arrow:

```text
Report - - - - - -> Printer
```

A dependency can occur when a class:

- Uses another class as a method parameter
- Creates an object temporarily
- Calls a service
- Uses a library type
- Depends on another component to perform an operation

Dependency is generally weaker than a permanent structural association.

---

# 20. Stereotypes

Stereotypes provide additional information about a UML element.

They are written inside guillemets:

```text
«interface»
«abstract»
«entity»
«service»
«controller»
«std»
```

For example:

```text
┌──────────────────────┐
│     «interface»      │
│       Logger         │
└──────────────────────┘
```

Stereotypes can be standard UML concepts or project/tool-specific extensions.

---

# 21. Packages

Packages group related UML elements.

Example:

```text
┌──────────────────────────────────┐
│ package payment                  │
│                                  │
│   Payment                        │
│   CreditCardPayment              │
│   PaymentProcessor               │
│                                  │
└──────────────────────────────────┘
```

Packages are useful for organizing large diagrams.

---

# 22. Generic / Template Types

UML can represent generic types.

Examples:

```text
List<String>
Map<String, Integer>
Array<T>
```

A nested generic structure can look like:

```text
Map<String, List<Order>>
```

The exact syntax can depend on the programming language and UML tool.

When documenting a program, use a consistent notation that matches the project's implementation language where appropriate.

---

# 23. Enumerations

An enumeration represents a fixed set of possible values.

Example:

```text
┌──────────────────────────┐
│       «enumeration»      │
│          Status          │
├──────────────────────────┤
│ Pending                  │
│ Approved                 │
│ Rejected                 │
└──────────────────────────┘
```

An enumeration is useful when a property can only have a known set of values.

---

# 24. Reading a UML Class Diagram

When analyzing a class diagram, use this order:

### Step 1 — Identify the classes

Look at the class-name compartments.

Ask:

- What objects exist?
- What responsibilities do they have?

### Step 2 — Read the attributes

Identify:

- Attribute names
- Types
- Visibility
- Static/instance characteristics where shown

### Step 3 — Read the operations

Identify:

- Method names
- Parameters
- Parameter types
- Return types
- Visibility

### Step 4 — Identify relationships

Look for:

- Lines
- Arrows
- Diamonds
- Triangles
- Dashed dependencies

### Step 5 — Check multiplicities

Look for values such as:

```text
1
0..1
0..*
1..*
```

### Step 6 — Interpret the overall design

Ask:

- Which classes depend on others?
- Which classes inherit from others?
- Which classes own other objects?
- Which interfaces are implemented?
- Where is data stored?
- What responsibilities belong to each class?

---

# 25. Example Complete Class

A general example:

```text
┌────────────────────────────────────┐
│              Account               │
├────────────────────────────────────┤
│ - accountNumber : string           │
│ - balance : double                 │
├────────────────────────────────────┤
│ + Account(number : string)         │
│ + deposit(amount : double) : void  │
│ + withdraw(amount : double) : bool │
│ + getBalance() : double            │
└────────────────────────────────────┘
```

Interpretation:

- `Account` is the class.
- `accountNumber` and `balance` are private attributes.
- `Account(...)` is the constructor.
- `deposit`, `withdraw`, and `getBalance` are public operations.
- `withdraw` returns a Boolean.
- `getBalance` returns a `double`.

---

# 26. Example Relationship Diagram

```text
                         ┌───────────────┐
                         │    Vehicle    │
                         └───────▲───────┘
                                 │
                         inheritance
                                 │
                         ┌───────┴───────┐
                         │      Car      │
                         └───────────────┘


┌───────────────┐      1       0..*      ┌───────────────┐
│   Customer    │───────────────────────│     Order     │
└───────────────┘       association      └───────────────┘


┌───────────────┐      ◆       ─────────┐
│    House      │───────────────────────│     Room      │
└───────────────┘      composition      └───────────────┘


┌─────────────────┐     - - - - - - >    ┌─────────────────┐
│     Report      │       dependency      │     Printer     │
└─────────────────┘                       └─────────────────┘
```

These examples illustrate different relationship types and should not be interpreted as a single complete system.

---

# 27. UML Symbols Quick Reference

| Symbol | Meaning |
|---|---|
| `+` | Public |
| `-` | Private |
| `#` | Protected |
| `~` | Package visibility |
| `────` | Association/general structural relationship |
| `- - - - >` | Dependency |
| `◇────` | Aggregation |
| `◆────` | Composition |
| `────▷` / hollow triangle | Generalization/inheritance |
| `- - - ▷` / dashed hollow triangle | Realization/interface implementation |
| `«... »` | Stereotype |
| `1` | Exactly one |
| `0..1` | Zero or one |
| `0..*` | Zero or many |
| `1..*` | One or many |

---

# 28. Good UML Diagram Practices

## Keep classes focused

A class should generally have a clear responsibility.

Avoid putting unrelated responsibilities into one class.

## Use meaningful names

Prefer:

```text
Customer
PaymentProcessor
Order
```

over vague names such as:

```text
Thing
Manager2
DataClass
```

## Show only useful detail

A UML diagram does not always need every implementation detail.

For a high-level design, show the most important attributes, operations, and relationships.

## Use relationships carefully

Do not use inheritance simply because two classes have similar properties.

Inheritance should represent a meaningful **is-a** relationship.

## Avoid unnecessary complexity

Large UML diagrams can become difficult to read.

Consider splitting a large model into multiple diagrams or packages.

## Keep notation consistent

Use the same:

- Visibility notation
- Type notation
- Naming conventions
- Relationship conventions
- Multiplicity conventions

throughout the project.

---

# 29. UML vs. Source Code

UML and source code describe related concepts at different levels.

For example, this UML operation:

```text
+ getBalance() : double
```

could correspond to code such as:

```cpp
public:
    double getBalance();
```

Similarly:

```text
- balance : double
```

could correspond to:

```cpp
private:
    double balance;
```

The exact mapping depends on the programming language.

A UML diagram is therefore a **model**, not necessarily a complete representation of every line of source code.

---

# 30. Recommended Process for Creating a Class Diagram

Use the following workflow:

1. Identify the major entities/classes.
2. Give each class a meaningful name.
3. Add important attributes.
4. Add important operations.
5. Assign visibility.
6. Specify types and return values.
7. Identify relationships between classes.
8. Add multiplicities where useful.
9. Add inheritance or interface realization where appropriate.
10. Add aggregation/composition only when ownership semantics matter.
11. Organize classes into packages if the diagram is large.
12. Review the diagram for clarity and consistency.
13. Compare the diagram with the intended software design or implementation.

---

# 31. Common Mistakes

### Mistake 1: Treating every connection as inheritance

Not every relationship is an **is-a** relationship.

Use inheritance only when the subclass genuinely represents a specialized form of the parent.

### Mistake 2: Confusing aggregation and composition

Both describe whole-part relationships, but composition implies stronger ownership and lifecycle dependency.

### Mistake 3: Omitting types

Instead of:

```text
- balance
```

prefer:

```text
- balance : double
```

when the type is known and useful.

### Mistake 4: Mixing visibility

Be consistent with:

```text
+ public
- private
# protected
~ package
```

### Mistake 5: Overloading the diagram

A UML diagram should communicate design clearly. Too many implementation details can make the model harder to understand.

---

# 32. Final Checklist

Before considering a UML class diagram complete, check:

- [ ] Every important class has a clear name.
- [ ] Important attributes are documented.
- [ ] Attribute types are specified where appropriate.
- [ ] Important operations are documented.
- [ ] Method parameters and return types are clear.
- [ ] Visibility symbols are used consistently.
- [ ] Relationships have the correct notation.
- [ ] Multiplicities are included when useful.
- [ ] Inheritance arrows point toward the parent/base class.
- [ ] Composition and aggregation are used appropriately.
- [ ] Dependencies are distinguished from structural relationships.
- [ ] Interfaces and stereotypes are clearly identified.
- [ ] The diagram is readable and not unnecessarily crowded.
- [ ] The UML accurately represents the intended software design.

---

## Quick Mental Model

When reading a UML class diagram, remember:

```text
CLASS
  │
  ├── What does it HAVE?
  │      └── Attributes
  │
  ├── What can it DO?
  │      └── Operations
  │
  └── How does it CONNECT?
         ├── Association
         ├── Dependency
         ├── Aggregation
         ├── Composition
         ├── Inheritance
         └── Interface realization
```

This provides a practical starting point for reading, designing, and documenting UML class diagrams.
