# Blockchain-inspired collaboration: design and research

## Purpose and current status

The [planning notes](block_chain_planing.txt) suggest fingerprint approval for
AI actions and invitation-based travel-plan sharing. The intended purpose is
controlled collaboration and an auditable record of important decisions. No
blockchain, invitation, account, or biometric integration exists in the core;
this document describes a possible design, not an implemented feature.
[`blockchain_ext.h`](blockchain_ext.h) declares an empty placeholder class.

## Proposed functions and core interaction

| Proposed function | Purpose and relationship to the existing core |
| --- | --- |
| Create a shareable trip snapshot | Copy selected values using `data_member` getters; the current core holds only one in-memory trip. |
| Invite and authorize a collaborator | Give an identified invitee specific read or edit permissions, expiration, and a way to revoke access. |
| Request action approval | Show an AI-proposed action and require explicit consent; an operating-system authentication prompt may add user verification where supported. |
| Record a change or approval | Optionally record an integrity proof or event reference, not the private trip content, in an append-only audit system. |
| Apply an approved edit | Validate authorized changes, update the relevant setters, then call `calculateTotalCost()`. |

```mermaid
sequenceDiagram
    actor Owner
    actor Collaborator
    participant Menu as Core menu (existing)
    participant Trip as data_member (existing)
    participant Share as Sharing service (proposed)
    participant Auth as OS authentication (proposed)
    participant Audit as Audit ledger (optional)
    Owner->>Menu: Select trip to share
    Menu->>Trip: Read selected getters
    Menu->>Share: Create snapshot and invite (proposed)
    Share-->>Collaborator: Invitation with scoped access
    Collaborator->>Share: Propose edit
    Share-->>Owner: Show requested change
    Owner->>Auth: Confirm and authenticate if required
    Auth-->>Share: Authentication result
    Share->>Audit: Record event reference (if enabled)
    Share-->>Menu: Authorized edit
    Menu->>Trip: Call setters and calculateTotalCost()
```

The diagram is a target workflow, not an existing call graph. Authentication
does not itself authorize a particular action: show the action and check
permissions and consent separately. Use the operating system's supported
authentication interface; do not collect, store, or place raw fingerprints on
a ledger. Invitation identity, expired or revoked permissions, failed
authentication, and conflicting edits require explicit handling.

## Design and evaluation path

1. Define user identities, roles, invitation expiration, revocation, and
   private storage. Compare a conventional database and audit log against a
   blockchain before adding a ledger.
2. Store private trip data off-chain. Even hashes or ledger metadata can leak
   information or be hard to remove; assess their privacy and retention needs.
3. Prototype shared snapshots and permission checks before any ledger
   integration. For every update, validate the trip values and recompute totals.
4. Test expired invitations, revocation, unauthorized edits, failed user
   verification, and conflicting updates. A ledger does not automatically make
   incorrect data trustworthy.

## Research articles

1. [Blockchain Based Access Control Services](https://ieeexplore.ieee.org/document/8726511),
   IEEE conference publication. Explores expressing access-control policies as
   smart contracts; relevant to the permissions design.
2. [Perceptions and challenges of blockchain adoption in tourism industry: a study on trust, privacy and security](https://www.emerald.com/jhtt/article/16/3/429/1243208/Perceptions-and-challenges-of-blockchain-adoption),
   *Journal of Hospitality and Tourism Technology* (2024). Reports mixed
   perceptions and privacy and security concerns in tourism.
3. [Managing emerging risks and sustainability in blockchain adoption for tourism operations](https://link.springer.com/article/10.1007/s40558-026-00366-2),
   *Information Technology & Tourism* (2026). Discusses benefits and risks of
   blockchain adoption in tourism operations.
