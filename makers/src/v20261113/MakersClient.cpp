/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/makers/v20261113/MakersClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Makers::V20261113;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

namespace
{
    const string VERSION = "2026-11-13";
    const string ENDPOINT = "makers.tencentcloudapi.com";
}

MakersClient::MakersClient(const Credential &credential, const string &region) :
    MakersClient(credential, region, ClientProfile())
{
}

MakersClient::MakersClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


MakersClient::BindDatabaseOutcome MakersClient::BindDatabase(const BindDatabaseRequest &request)
{
    auto outcome = MakeRequest(request, "BindDatabase");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BindDatabaseResponse rsp = BindDatabaseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BindDatabaseOutcome(rsp);
        else
            return BindDatabaseOutcome(o.GetError());
    }
    else
    {
        return BindDatabaseOutcome(outcome.GetError());
    }
}

void MakersClient::BindDatabaseAsync(const BindDatabaseRequest& request, const BindDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BindDatabaseRequest&;
    using Resp = BindDatabaseResponse;

    DoRequestAsync<Req, Resp>(
        "BindDatabase", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::BindDatabaseOutcomeCallable MakersClient::BindDatabaseCallable(const BindDatabaseRequest &request)
{
    const auto prom = std::make_shared<std::promise<BindDatabaseOutcome>>();
    BindDatabaseAsync(
    request,
    [prom](
        const MakersClient*,
        const BindDatabaseRequest&,
        BindDatabaseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::BindKVNamespaceToProjectOutcome MakersClient::BindKVNamespaceToProject(const BindKVNamespaceToProjectRequest &request)
{
    auto outcome = MakeRequest(request, "BindKVNamespaceToProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BindKVNamespaceToProjectResponse rsp = BindKVNamespaceToProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BindKVNamespaceToProjectOutcome(rsp);
        else
            return BindKVNamespaceToProjectOutcome(o.GetError());
    }
    else
    {
        return BindKVNamespaceToProjectOutcome(outcome.GetError());
    }
}

void MakersClient::BindKVNamespaceToProjectAsync(const BindKVNamespaceToProjectRequest& request, const BindKVNamespaceToProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BindKVNamespaceToProjectRequest&;
    using Resp = BindKVNamespaceToProjectResponse;

    DoRequestAsync<Req, Resp>(
        "BindKVNamespaceToProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::BindKVNamespaceToProjectOutcomeCallable MakersClient::BindKVNamespaceToProjectCallable(const BindKVNamespaceToProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<BindKVNamespaceToProjectOutcome>>();
    BindKVNamespaceToProjectAsync(
    request,
    [prom](
        const MakersClient*,
        const BindKVNamespaceToProjectRequest&,
        BindKVNamespaceToProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::BlockProjectOutcome MakersClient::BlockProject(const BlockProjectRequest &request)
{
    auto outcome = MakeRequest(request, "BlockProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BlockProjectResponse rsp = BlockProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BlockProjectOutcome(rsp);
        else
            return BlockProjectOutcome(o.GetError());
    }
    else
    {
        return BlockProjectOutcome(outcome.GetError());
    }
}

void MakersClient::BlockProjectAsync(const BlockProjectRequest& request, const BlockProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BlockProjectRequest&;
    using Resp = BlockProjectResponse;

    DoRequestAsync<Req, Resp>(
        "BlockProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::BlockProjectOutcomeCallable MakersClient::BlockProjectCallable(const BlockProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<BlockProjectOutcome>>();
    BlockProjectAsync(
    request,
    [prom](
        const MakersClient*,
        const BlockProjectRequest&,
        BlockProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::CancelDeploymentOutcome MakersClient::CancelDeployment(const CancelDeploymentRequest &request)
{
    auto outcome = MakeRequest(request, "CancelDeployment");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CancelDeploymentResponse rsp = CancelDeploymentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CancelDeploymentOutcome(rsp);
        else
            return CancelDeploymentOutcome(o.GetError());
    }
    else
    {
        return CancelDeploymentOutcome(outcome.GetError());
    }
}

void MakersClient::CancelDeploymentAsync(const CancelDeploymentRequest& request, const CancelDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CancelDeploymentRequest&;
    using Resp = CancelDeploymentResponse;

    DoRequestAsync<Req, Resp>(
        "CancelDeployment", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::CancelDeploymentOutcomeCallable MakersClient::CancelDeploymentCallable(const CancelDeploymentRequest &request)
{
    const auto prom = std::make_shared<std::promise<CancelDeploymentOutcome>>();
    CancelDeploymentAsync(
    request,
    [prom](
        const MakersClient*,
        const CancelDeploymentRequest&,
        CancelDeploymentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::CreateDatabaseOutcome MakersClient::CreateDatabase(const CreateDatabaseRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDatabase");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDatabaseResponse rsp = CreateDatabaseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDatabaseOutcome(rsp);
        else
            return CreateDatabaseOutcome(o.GetError());
    }
    else
    {
        return CreateDatabaseOutcome(outcome.GetError());
    }
}

void MakersClient::CreateDatabaseAsync(const CreateDatabaseRequest& request, const CreateDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDatabaseRequest&;
    using Resp = CreateDatabaseResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDatabase", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::CreateDatabaseOutcomeCallable MakersClient::CreateDatabaseCallable(const CreateDatabaseRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDatabaseOutcome>>();
    CreateDatabaseAsync(
    request,
    [prom](
        const MakersClient*,
        const CreateDatabaseRequest&,
        CreateDatabaseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::CreateDeploymentOutcome MakersClient::CreateDeployment(const CreateDeploymentRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDeployment");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDeploymentResponse rsp = CreateDeploymentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDeploymentOutcome(rsp);
        else
            return CreateDeploymentOutcome(o.GetError());
    }
    else
    {
        return CreateDeploymentOutcome(outcome.GetError());
    }
}

void MakersClient::CreateDeploymentAsync(const CreateDeploymentRequest& request, const CreateDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDeploymentRequest&;
    using Resp = CreateDeploymentResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDeployment", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::CreateDeploymentOutcomeCallable MakersClient::CreateDeploymentCallable(const CreateDeploymentRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDeploymentOutcome>>();
    CreateDeploymentAsync(
    request,
    [prom](
        const MakersClient*,
        const CreateDeploymentRequest&,
        CreateDeploymentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::CreateEnvironmentOutcome MakersClient::CreateEnvironment(const CreateEnvironmentRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEnvironment");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEnvironmentResponse rsp = CreateEnvironmentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEnvironmentOutcome(rsp);
        else
            return CreateEnvironmentOutcome(o.GetError());
    }
    else
    {
        return CreateEnvironmentOutcome(outcome.GetError());
    }
}

void MakersClient::CreateEnvironmentAsync(const CreateEnvironmentRequest& request, const CreateEnvironmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEnvironmentRequest&;
    using Resp = CreateEnvironmentResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEnvironment", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::CreateEnvironmentOutcomeCallable MakersClient::CreateEnvironmentCallable(const CreateEnvironmentRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEnvironmentOutcome>>();
    CreateEnvironmentAsync(
    request,
    [prom](
        const MakersClient*,
        const CreateEnvironmentRequest&,
        CreateEnvironmentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::CreateEventSubscriptionsOutcome MakersClient::CreateEventSubscriptions(const CreateEventSubscriptionsRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEventSubscriptions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEventSubscriptionsResponse rsp = CreateEventSubscriptionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEventSubscriptionsOutcome(rsp);
        else
            return CreateEventSubscriptionsOutcome(o.GetError());
    }
    else
    {
        return CreateEventSubscriptionsOutcome(outcome.GetError());
    }
}

void MakersClient::CreateEventSubscriptionsAsync(const CreateEventSubscriptionsRequest& request, const CreateEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEventSubscriptionsRequest&;
    using Resp = CreateEventSubscriptionsResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEventSubscriptions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::CreateEventSubscriptionsOutcomeCallable MakersClient::CreateEventSubscriptionsCallable(const CreateEventSubscriptionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEventSubscriptionsOutcome>>();
    CreateEventSubscriptionsAsync(
    request,
    [prom](
        const MakersClient*,
        const CreateEventSubscriptionsRequest&,
        CreateEventSubscriptionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::CreateKVNamespaceOutcome MakersClient::CreateKVNamespace(const CreateKVNamespaceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateKVNamespace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateKVNamespaceResponse rsp = CreateKVNamespaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateKVNamespaceOutcome(rsp);
        else
            return CreateKVNamespaceOutcome(o.GetError());
    }
    else
    {
        return CreateKVNamespaceOutcome(outcome.GetError());
    }
}

void MakersClient::CreateKVNamespaceAsync(const CreateKVNamespaceRequest& request, const CreateKVNamespaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateKVNamespaceRequest&;
    using Resp = CreateKVNamespaceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateKVNamespace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::CreateKVNamespaceOutcomeCallable MakersClient::CreateKVNamespaceCallable(const CreateKVNamespaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateKVNamespaceOutcome>>();
    CreateKVNamespaceAsync(
    request,
    [prom](
        const MakersClient*,
        const CreateKVNamespaceRequest&,
        CreateKVNamespaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::CreateProjectOutcome MakersClient::CreateProject(const CreateProjectRequest &request)
{
    auto outcome = MakeRequest(request, "CreateProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateProjectResponse rsp = CreateProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateProjectOutcome(rsp);
        else
            return CreateProjectOutcome(o.GetError());
    }
    else
    {
        return CreateProjectOutcome(outcome.GetError());
    }
}

void MakersClient::CreateProjectAsync(const CreateProjectRequest& request, const CreateProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateProjectRequest&;
    using Resp = CreateProjectResponse;

    DoRequestAsync<Req, Resp>(
        "CreateProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::CreateProjectOutcomeCallable MakersClient::CreateProjectCallable(const CreateProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateProjectOutcome>>();
    CreateProjectAsync(
    request,
    [prom](
        const MakersClient*,
        const CreateProjectRequest&,
        CreateProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::CreateTenantTokenOutcome MakersClient::CreateTenantToken(const CreateTenantTokenRequest &request)
{
    auto outcome = MakeRequest(request, "CreateTenantToken");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateTenantTokenResponse rsp = CreateTenantTokenResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateTenantTokenOutcome(rsp);
        else
            return CreateTenantTokenOutcome(o.GetError());
    }
    else
    {
        return CreateTenantTokenOutcome(outcome.GetError());
    }
}

void MakersClient::CreateTenantTokenAsync(const CreateTenantTokenRequest& request, const CreateTenantTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateTenantTokenRequest&;
    using Resp = CreateTenantTokenResponse;

    DoRequestAsync<Req, Resp>(
        "CreateTenantToken", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::CreateTenantTokenOutcomeCallable MakersClient::CreateTenantTokenCallable(const CreateTenantTokenRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateTenantTokenOutcome>>();
    CreateTenantTokenAsync(
    request,
    [prom](
        const MakersClient*,
        const CreateTenantTokenRequest&,
        CreateTenantTokenOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::CreateZoneCustomDomainOutcome MakersClient::CreateZoneCustomDomain(const CreateZoneCustomDomainRequest &request)
{
    auto outcome = MakeRequest(request, "CreateZoneCustomDomain");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateZoneCustomDomainResponse rsp = CreateZoneCustomDomainResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateZoneCustomDomainOutcome(rsp);
        else
            return CreateZoneCustomDomainOutcome(o.GetError());
    }
    else
    {
        return CreateZoneCustomDomainOutcome(outcome.GetError());
    }
}

void MakersClient::CreateZoneCustomDomainAsync(const CreateZoneCustomDomainRequest& request, const CreateZoneCustomDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateZoneCustomDomainRequest&;
    using Resp = CreateZoneCustomDomainResponse;

    DoRequestAsync<Req, Resp>(
        "CreateZoneCustomDomain", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::CreateZoneCustomDomainOutcomeCallable MakersClient::CreateZoneCustomDomainCallable(const CreateZoneCustomDomainRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateZoneCustomDomainOutcome>>();
    CreateZoneCustomDomainAsync(
    request,
    [prom](
        const MakersClient*,
        const CreateZoneCustomDomainRequest&,
        CreateZoneCustomDomainOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DeleteDatabaseOutcome MakersClient::DeleteDatabase(const DeleteDatabaseRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteDatabase");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteDatabaseResponse rsp = DeleteDatabaseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteDatabaseOutcome(rsp);
        else
            return DeleteDatabaseOutcome(o.GetError());
    }
    else
    {
        return DeleteDatabaseOutcome(outcome.GetError());
    }
}

void MakersClient::DeleteDatabaseAsync(const DeleteDatabaseRequest& request, const DeleteDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteDatabaseRequest&;
    using Resp = DeleteDatabaseResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteDatabase", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DeleteDatabaseOutcomeCallable MakersClient::DeleteDatabaseCallable(const DeleteDatabaseRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteDatabaseOutcome>>();
    DeleteDatabaseAsync(
    request,
    [prom](
        const MakersClient*,
        const DeleteDatabaseRequest&,
        DeleteDatabaseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DeleteEnvironmentOutcome MakersClient::DeleteEnvironment(const DeleteEnvironmentRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteEnvironment");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteEnvironmentResponse rsp = DeleteEnvironmentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteEnvironmentOutcome(rsp);
        else
            return DeleteEnvironmentOutcome(o.GetError());
    }
    else
    {
        return DeleteEnvironmentOutcome(outcome.GetError());
    }
}

void MakersClient::DeleteEnvironmentAsync(const DeleteEnvironmentRequest& request, const DeleteEnvironmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteEnvironmentRequest&;
    using Resp = DeleteEnvironmentResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteEnvironment", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DeleteEnvironmentOutcomeCallable MakersClient::DeleteEnvironmentCallable(const DeleteEnvironmentRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteEnvironmentOutcome>>();
    DeleteEnvironmentAsync(
    request,
    [prom](
        const MakersClient*,
        const DeleteEnvironmentRequest&,
        DeleteEnvironmentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DeleteEventSubscriptionsOutcome MakersClient::DeleteEventSubscriptions(const DeleteEventSubscriptionsRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteEventSubscriptions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteEventSubscriptionsResponse rsp = DeleteEventSubscriptionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteEventSubscriptionsOutcome(rsp);
        else
            return DeleteEventSubscriptionsOutcome(o.GetError());
    }
    else
    {
        return DeleteEventSubscriptionsOutcome(outcome.GetError());
    }
}

void MakersClient::DeleteEventSubscriptionsAsync(const DeleteEventSubscriptionsRequest& request, const DeleteEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteEventSubscriptionsRequest&;
    using Resp = DeleteEventSubscriptionsResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteEventSubscriptions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DeleteEventSubscriptionsOutcomeCallable MakersClient::DeleteEventSubscriptionsCallable(const DeleteEventSubscriptionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteEventSubscriptionsOutcome>>();
    DeleteEventSubscriptionsAsync(
    request,
    [prom](
        const MakersClient*,
        const DeleteEventSubscriptionsRequest&,
        DeleteEventSubscriptionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DeleteKVNamespaceOutcome MakersClient::DeleteKVNamespace(const DeleteKVNamespaceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteKVNamespace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteKVNamespaceResponse rsp = DeleteKVNamespaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteKVNamespaceOutcome(rsp);
        else
            return DeleteKVNamespaceOutcome(o.GetError());
    }
    else
    {
        return DeleteKVNamespaceOutcome(outcome.GetError());
    }
}

void MakersClient::DeleteKVNamespaceAsync(const DeleteKVNamespaceRequest& request, const DeleteKVNamespaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteKVNamespaceRequest&;
    using Resp = DeleteKVNamespaceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteKVNamespace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DeleteKVNamespaceOutcomeCallable MakersClient::DeleteKVNamespaceCallable(const DeleteKVNamespaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteKVNamespaceOutcome>>();
    DeleteKVNamespaceAsync(
    request,
    [prom](
        const MakersClient*,
        const DeleteKVNamespaceRequest&,
        DeleteKVNamespaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DeleteKVRecordOutcome MakersClient::DeleteKVRecord(const DeleteKVRecordRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteKVRecord");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteKVRecordResponse rsp = DeleteKVRecordResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteKVRecordOutcome(rsp);
        else
            return DeleteKVRecordOutcome(o.GetError());
    }
    else
    {
        return DeleteKVRecordOutcome(outcome.GetError());
    }
}

void MakersClient::DeleteKVRecordAsync(const DeleteKVRecordRequest& request, const DeleteKVRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteKVRecordRequest&;
    using Resp = DeleteKVRecordResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteKVRecord", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DeleteKVRecordOutcomeCallable MakersClient::DeleteKVRecordCallable(const DeleteKVRecordRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteKVRecordOutcome>>();
    DeleteKVRecordAsync(
    request,
    [prom](
        const MakersClient*,
        const DeleteKVRecordRequest&,
        DeleteKVRecordOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DeleteProjectOutcome MakersClient::DeleteProject(const DeleteProjectRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteProjectResponse rsp = DeleteProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteProjectOutcome(rsp);
        else
            return DeleteProjectOutcome(o.GetError());
    }
    else
    {
        return DeleteProjectOutcome(outcome.GetError());
    }
}

void MakersClient::DeleteProjectAsync(const DeleteProjectRequest& request, const DeleteProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteProjectRequest&;
    using Resp = DeleteProjectResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DeleteProjectOutcomeCallable MakersClient::DeleteProjectCallable(const DeleteProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteProjectOutcome>>();
    DeleteProjectAsync(
    request,
    [prom](
        const MakersClient*,
        const DeleteProjectRequest&,
        DeleteProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DeleteProjectCustomDomainsOutcome MakersClient::DeleteProjectCustomDomains(const DeleteProjectCustomDomainsRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteProjectCustomDomains");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteProjectCustomDomainsResponse rsp = DeleteProjectCustomDomainsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteProjectCustomDomainsOutcome(rsp);
        else
            return DeleteProjectCustomDomainsOutcome(o.GetError());
    }
    else
    {
        return DeleteProjectCustomDomainsOutcome(outcome.GetError());
    }
}

void MakersClient::DeleteProjectCustomDomainsAsync(const DeleteProjectCustomDomainsRequest& request, const DeleteProjectCustomDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteProjectCustomDomainsRequest&;
    using Resp = DeleteProjectCustomDomainsResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteProjectCustomDomains", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DeleteProjectCustomDomainsOutcomeCallable MakersClient::DeleteProjectCustomDomainsCallable(const DeleteProjectCustomDomainsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteProjectCustomDomainsOutcome>>();
    DeleteProjectCustomDomainsAsync(
    request,
    [prom](
        const MakersClient*,
        const DeleteProjectCustomDomainsRequest&,
        DeleteProjectCustomDomainsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DeleteProjectEnvsOutcome MakersClient::DeleteProjectEnvs(const DeleteProjectEnvsRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteProjectEnvs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteProjectEnvsResponse rsp = DeleteProjectEnvsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteProjectEnvsOutcome(rsp);
        else
            return DeleteProjectEnvsOutcome(o.GetError());
    }
    else
    {
        return DeleteProjectEnvsOutcome(outcome.GetError());
    }
}

void MakersClient::DeleteProjectEnvsAsync(const DeleteProjectEnvsRequest& request, const DeleteProjectEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteProjectEnvsRequest&;
    using Resp = DeleteProjectEnvsResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteProjectEnvs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DeleteProjectEnvsOutcomeCallable MakersClient::DeleteProjectEnvsCallable(const DeleteProjectEnvsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteProjectEnvsOutcome>>();
    DeleteProjectEnvsAsync(
    request,
    [prom](
        const MakersClient*,
        const DeleteProjectEnvsRequest&,
        DeleteProjectEnvsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DeleteTokensOutcome MakersClient::DeleteTokens(const DeleteTokensRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTokens");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTokensResponse rsp = DeleteTokensResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTokensOutcome(rsp);
        else
            return DeleteTokensOutcome(o.GetError());
    }
    else
    {
        return DeleteTokensOutcome(outcome.GetError());
    }
}

void MakersClient::DeleteTokensAsync(const DeleteTokensRequest& request, const DeleteTokensAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTokensRequest&;
    using Resp = DeleteTokensResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTokens", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DeleteTokensOutcomeCallable MakersClient::DeleteTokensCallable(const DeleteTokensRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTokensOutcome>>();
    DeleteTokensAsync(
    request,
    [prom](
        const MakersClient*,
        const DeleteTokensRequest&,
        DeleteTokensOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeAgentMetricsByZoneOutcome MakersClient::DescribeAgentMetricsByZone(const DescribeAgentMetricsByZoneRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentMetricsByZone");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentMetricsByZoneResponse rsp = DescribeAgentMetricsByZoneResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentMetricsByZoneOutcome(rsp);
        else
            return DescribeAgentMetricsByZoneOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentMetricsByZoneOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeAgentMetricsByZoneAsync(const DescribeAgentMetricsByZoneRequest& request, const DescribeAgentMetricsByZoneAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentMetricsByZoneRequest&;
    using Resp = DescribeAgentMetricsByZoneResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentMetricsByZone", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeAgentMetricsByZoneOutcomeCallable MakersClient::DescribeAgentMetricsByZoneCallable(const DescribeAgentMetricsByZoneRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentMetricsByZoneOutcome>>();
    DescribeAgentMetricsByZoneAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeAgentMetricsByZoneRequest&,
        DescribeAgentMetricsByZoneOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeBlobStatsOutcome MakersClient::DescribeBlobStats(const DescribeBlobStatsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBlobStats");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBlobStatsResponse rsp = DescribeBlobStatsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBlobStatsOutcome(rsp);
        else
            return DescribeBlobStatsOutcome(o.GetError());
    }
    else
    {
        return DescribeBlobStatsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeBlobStatsAsync(const DescribeBlobStatsRequest& request, const DescribeBlobStatsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBlobStatsRequest&;
    using Resp = DescribeBlobStatsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBlobStats", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeBlobStatsOutcomeCallable MakersClient::DescribeBlobStatsCallable(const DescribeBlobStatsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBlobStatsOutcome>>();
    DescribeBlobStatsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeBlobStatsRequest&,
        DescribeBlobStatsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeCloudFunctionMetricsOutcome MakersClient::DescribeCloudFunctionMetrics(const DescribeCloudFunctionMetricsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudFunctionMetrics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudFunctionMetricsResponse rsp = DescribeCloudFunctionMetricsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudFunctionMetricsOutcome(rsp);
        else
            return DescribeCloudFunctionMetricsOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudFunctionMetricsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeCloudFunctionMetricsAsync(const DescribeCloudFunctionMetricsRequest& request, const DescribeCloudFunctionMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudFunctionMetricsRequest&;
    using Resp = DescribeCloudFunctionMetricsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudFunctionMetrics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeCloudFunctionMetricsOutcomeCallable MakersClient::DescribeCloudFunctionMetricsCallable(const DescribeCloudFunctionMetricsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudFunctionMetricsOutcome>>();
    DescribeCloudFunctionMetricsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeCloudFunctionMetricsRequest&,
        DescribeCloudFunctionMetricsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeCloudFunctionProjectRequestCountOutcome MakersClient::DescribeCloudFunctionProjectRequestCount(const DescribeCloudFunctionProjectRequestCountRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudFunctionProjectRequestCount");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudFunctionProjectRequestCountResponse rsp = DescribeCloudFunctionProjectRequestCountResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudFunctionProjectRequestCountOutcome(rsp);
        else
            return DescribeCloudFunctionProjectRequestCountOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudFunctionProjectRequestCountOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeCloudFunctionProjectRequestCountAsync(const DescribeCloudFunctionProjectRequestCountRequest& request, const DescribeCloudFunctionProjectRequestCountAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudFunctionProjectRequestCountRequest&;
    using Resp = DescribeCloudFunctionProjectRequestCountResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudFunctionProjectRequestCount", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeCloudFunctionProjectRequestCountOutcomeCallable MakersClient::DescribeCloudFunctionProjectRequestCountCallable(const DescribeCloudFunctionProjectRequestCountRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudFunctionProjectRequestCountOutcome>>();
    DescribeCloudFunctionProjectRequestCountAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeCloudFunctionProjectRequestCountRequest&,
        DescribeCloudFunctionProjectRequestCountOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeCosTempTokenOutcome MakersClient::DescribeCosTempToken(const DescribeCosTempTokenRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCosTempToken");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCosTempTokenResponse rsp = DescribeCosTempTokenResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCosTempTokenOutcome(rsp);
        else
            return DescribeCosTempTokenOutcome(o.GetError());
    }
    else
    {
        return DescribeCosTempTokenOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeCosTempTokenAsync(const DescribeCosTempTokenRequest& request, const DescribeCosTempTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCosTempTokenRequest&;
    using Resp = DescribeCosTempTokenResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCosTempToken", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeCosTempTokenOutcomeCallable MakersClient::DescribeCosTempTokenCallable(const DescribeCosTempTokenRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCosTempTokenOutcome>>();
    DescribeCosTempTokenAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeCosTempTokenRequest&,
        DescribeCosTempTokenOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeDatabaseBindingsOutcome MakersClient::DescribeDatabaseBindings(const DescribeDatabaseBindingsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDatabaseBindings");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDatabaseBindingsResponse rsp = DescribeDatabaseBindingsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDatabaseBindingsOutcome(rsp);
        else
            return DescribeDatabaseBindingsOutcome(o.GetError());
    }
    else
    {
        return DescribeDatabaseBindingsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeDatabaseBindingsAsync(const DescribeDatabaseBindingsRequest& request, const DescribeDatabaseBindingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDatabaseBindingsRequest&;
    using Resp = DescribeDatabaseBindingsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDatabaseBindings", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeDatabaseBindingsOutcomeCallable MakersClient::DescribeDatabaseBindingsCallable(const DescribeDatabaseBindingsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDatabaseBindingsOutcome>>();
    DescribeDatabaseBindingsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeDatabaseBindingsRequest&,
        DescribeDatabaseBindingsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeDatabaseDetailOutcome MakersClient::DescribeDatabaseDetail(const DescribeDatabaseDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDatabaseDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDatabaseDetailResponse rsp = DescribeDatabaseDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDatabaseDetailOutcome(rsp);
        else
            return DescribeDatabaseDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeDatabaseDetailOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeDatabaseDetailAsync(const DescribeDatabaseDetailRequest& request, const DescribeDatabaseDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDatabaseDetailRequest&;
    using Resp = DescribeDatabaseDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDatabaseDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeDatabaseDetailOutcomeCallable MakersClient::DescribeDatabaseDetailCallable(const DescribeDatabaseDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDatabaseDetailOutcome>>();
    DescribeDatabaseDetailAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeDatabaseDetailRequest&,
        DescribeDatabaseDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeDatabaseObjectsOutcome MakersClient::DescribeDatabaseObjects(const DescribeDatabaseObjectsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDatabaseObjects");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDatabaseObjectsResponse rsp = DescribeDatabaseObjectsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDatabaseObjectsOutcome(rsp);
        else
            return DescribeDatabaseObjectsOutcome(o.GetError());
    }
    else
    {
        return DescribeDatabaseObjectsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeDatabaseObjectsAsync(const DescribeDatabaseObjectsRequest& request, const DescribeDatabaseObjectsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDatabaseObjectsRequest&;
    using Resp = DescribeDatabaseObjectsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDatabaseObjects", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeDatabaseObjectsOutcomeCallable MakersClient::DescribeDatabaseObjectsCallable(const DescribeDatabaseObjectsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDatabaseObjectsOutcome>>();
    DescribeDatabaseObjectsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeDatabaseObjectsRequest&,
        DescribeDatabaseObjectsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeDatabaseQuotaOutcome MakersClient::DescribeDatabaseQuota(const DescribeDatabaseQuotaRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDatabaseQuota");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDatabaseQuotaResponse rsp = DescribeDatabaseQuotaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDatabaseQuotaOutcome(rsp);
        else
            return DescribeDatabaseQuotaOutcome(o.GetError());
    }
    else
    {
        return DescribeDatabaseQuotaOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeDatabaseQuotaAsync(const DescribeDatabaseQuotaRequest& request, const DescribeDatabaseQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDatabaseQuotaRequest&;
    using Resp = DescribeDatabaseQuotaResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDatabaseQuota", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeDatabaseQuotaOutcomeCallable MakersClient::DescribeDatabaseQuotaCallable(const DescribeDatabaseQuotaRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDatabaseQuotaOutcome>>();
    DescribeDatabaseQuotaAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeDatabaseQuotaRequest&,
        DescribeDatabaseQuotaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeDatabasesOutcome MakersClient::DescribeDatabases(const DescribeDatabasesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDatabases");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDatabasesResponse rsp = DescribeDatabasesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDatabasesOutcome(rsp);
        else
            return DescribeDatabasesOutcome(o.GetError());
    }
    else
    {
        return DescribeDatabasesOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeDatabasesAsync(const DescribeDatabasesRequest& request, const DescribeDatabasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDatabasesRequest&;
    using Resp = DescribeDatabasesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDatabases", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeDatabasesOutcomeCallable MakersClient::DescribeDatabasesCallable(const DescribeDatabasesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDatabasesOutcome>>();
    DescribeDatabasesAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeDatabasesRequest&,
        DescribeDatabasesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeDeploymentLogOutcome MakersClient::DescribeDeploymentLog(const DescribeDeploymentLogRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDeploymentLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDeploymentLogResponse rsp = DescribeDeploymentLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDeploymentLogOutcome(rsp);
        else
            return DescribeDeploymentLogOutcome(o.GetError());
    }
    else
    {
        return DescribeDeploymentLogOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeDeploymentLogAsync(const DescribeDeploymentLogRequest& request, const DescribeDeploymentLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDeploymentLogRequest&;
    using Resp = DescribeDeploymentLogResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDeploymentLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeDeploymentLogOutcomeCallable MakersClient::DescribeDeploymentLogCallable(const DescribeDeploymentLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDeploymentLogOutcome>>();
    DescribeDeploymentLogAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeDeploymentLogRequest&,
        DescribeDeploymentLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeDeploymentsOutcome MakersClient::DescribeDeployments(const DescribeDeploymentsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDeployments");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDeploymentsResponse rsp = DescribeDeploymentsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDeploymentsOutcome(rsp);
        else
            return DescribeDeploymentsOutcome(o.GetError());
    }
    else
    {
        return DescribeDeploymentsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeDeploymentsAsync(const DescribeDeploymentsRequest& request, const DescribeDeploymentsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDeploymentsRequest&;
    using Resp = DescribeDeploymentsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDeployments", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeDeploymentsOutcomeCallable MakersClient::DescribeDeploymentsCallable(const DescribeDeploymentsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDeploymentsOutcome>>();
    DescribeDeploymentsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeDeploymentsRequest&,
        DescribeDeploymentsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeEnvironmentsOutcome MakersClient::DescribeEnvironments(const DescribeEnvironmentsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEnvironments");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEnvironmentsResponse rsp = DescribeEnvironmentsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEnvironmentsOutcome(rsp);
        else
            return DescribeEnvironmentsOutcome(o.GetError());
    }
    else
    {
        return DescribeEnvironmentsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeEnvironmentsAsync(const DescribeEnvironmentsRequest& request, const DescribeEnvironmentsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEnvironmentsRequest&;
    using Resp = DescribeEnvironmentsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEnvironments", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeEnvironmentsOutcomeCallable MakersClient::DescribeEnvironmentsCallable(const DescribeEnvironmentsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEnvironmentsOutcome>>();
    DescribeEnvironmentsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeEnvironmentsRequest&,
        DescribeEnvironmentsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeEventSubscriptionsOutcome MakersClient::DescribeEventSubscriptions(const DescribeEventSubscriptionsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEventSubscriptions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEventSubscriptionsResponse rsp = DescribeEventSubscriptionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEventSubscriptionsOutcome(rsp);
        else
            return DescribeEventSubscriptionsOutcome(o.GetError());
    }
    else
    {
        return DescribeEventSubscriptionsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeEventSubscriptionsAsync(const DescribeEventSubscriptionsRequest& request, const DescribeEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEventSubscriptionsRequest&;
    using Resp = DescribeEventSubscriptionsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEventSubscriptions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeEventSubscriptionsOutcomeCallable MakersClient::DescribeEventSubscriptionsCallable(const DescribeEventSubscriptionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEventSubscriptionsOutcome>>();
    DescribeEventSubscriptionsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeEventSubscriptionsRequest&,
        DescribeEventSubscriptionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeKVBindingsOutcome MakersClient::DescribeKVBindings(const DescribeKVBindingsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKVBindings");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKVBindingsResponse rsp = DescribeKVBindingsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKVBindingsOutcome(rsp);
        else
            return DescribeKVBindingsOutcome(o.GetError());
    }
    else
    {
        return DescribeKVBindingsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeKVBindingsAsync(const DescribeKVBindingsRequest& request, const DescribeKVBindingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKVBindingsRequest&;
    using Resp = DescribeKVBindingsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKVBindings", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeKVBindingsOutcomeCallable MakersClient::DescribeKVBindingsCallable(const DescribeKVBindingsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKVBindingsOutcome>>();
    DescribeKVBindingsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeKVBindingsRequest&,
        DescribeKVBindingsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeKVKeysOutcome MakersClient::DescribeKVKeys(const DescribeKVKeysRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKVKeys");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKVKeysResponse rsp = DescribeKVKeysResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKVKeysOutcome(rsp);
        else
            return DescribeKVKeysOutcome(o.GetError());
    }
    else
    {
        return DescribeKVKeysOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeKVKeysAsync(const DescribeKVKeysRequest& request, const DescribeKVKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKVKeysRequest&;
    using Resp = DescribeKVKeysResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKVKeys", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeKVKeysOutcomeCallable MakersClient::DescribeKVKeysCallable(const DescribeKVKeysRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKVKeysOutcome>>();
    DescribeKVKeysAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeKVKeysRequest&,
        DescribeKVKeysOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeKVNamespacesOutcome MakersClient::DescribeKVNamespaces(const DescribeKVNamespacesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKVNamespaces");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKVNamespacesResponse rsp = DescribeKVNamespacesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKVNamespacesOutcome(rsp);
        else
            return DescribeKVNamespacesOutcome(o.GetError());
    }
    else
    {
        return DescribeKVNamespacesOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeKVNamespacesAsync(const DescribeKVNamespacesRequest& request, const DescribeKVNamespacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKVNamespacesRequest&;
    using Resp = DescribeKVNamespacesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKVNamespaces", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeKVNamespacesOutcomeCallable MakersClient::DescribeKVNamespacesCallable(const DescribeKVNamespacesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKVNamespacesOutcome>>();
    DescribeKVNamespacesAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeKVNamespacesRequest&,
        DescribeKVNamespacesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeKVRecordOutcome MakersClient::DescribeKVRecord(const DescribeKVRecordRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKVRecord");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKVRecordResponse rsp = DescribeKVRecordResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKVRecordOutcome(rsp);
        else
            return DescribeKVRecordOutcome(o.GetError());
    }
    else
    {
        return DescribeKVRecordOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeKVRecordAsync(const DescribeKVRecordRequest& request, const DescribeKVRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKVRecordRequest&;
    using Resp = DescribeKVRecordResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKVRecord", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeKVRecordOutcomeCallable MakersClient::DescribeKVRecordCallable(const DescribeKVRecordRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKVRecordOutcome>>();
    DescribeKVRecordAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeKVRecordRequest&,
        DescribeKVRecordOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeProjectDatabasesOutcome MakersClient::DescribeProjectDatabases(const DescribeProjectDatabasesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeProjectDatabases");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeProjectDatabasesResponse rsp = DescribeProjectDatabasesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeProjectDatabasesOutcome(rsp);
        else
            return DescribeProjectDatabasesOutcome(o.GetError());
    }
    else
    {
        return DescribeProjectDatabasesOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeProjectDatabasesAsync(const DescribeProjectDatabasesRequest& request, const DescribeProjectDatabasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeProjectDatabasesRequest&;
    using Resp = DescribeProjectDatabasesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeProjectDatabases", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeProjectDatabasesOutcomeCallable MakersClient::DescribeProjectDatabasesCallable(const DescribeProjectDatabasesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeProjectDatabasesOutcome>>();
    DescribeProjectDatabasesAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeProjectDatabasesRequest&,
        DescribeProjectDatabasesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeProjectEnvsOutcome MakersClient::DescribeProjectEnvs(const DescribeProjectEnvsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeProjectEnvs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeProjectEnvsResponse rsp = DescribeProjectEnvsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeProjectEnvsOutcome(rsp);
        else
            return DescribeProjectEnvsOutcome(o.GetError());
    }
    else
    {
        return DescribeProjectEnvsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeProjectEnvsAsync(const DescribeProjectEnvsRequest& request, const DescribeProjectEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeProjectEnvsRequest&;
    using Resp = DescribeProjectEnvsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeProjectEnvs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeProjectEnvsOutcomeCallable MakersClient::DescribeProjectEnvsCallable(const DescribeProjectEnvsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeProjectEnvsOutcome>>();
    DescribeProjectEnvsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeProjectEnvsRequest&,
        DescribeProjectEnvsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeProjectsOutcome MakersClient::DescribeProjects(const DescribeProjectsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeProjects");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeProjectsResponse rsp = DescribeProjectsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeProjectsOutcome(rsp);
        else
            return DescribeProjectsOutcome(o.GetError());
    }
    else
    {
        return DescribeProjectsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeProjectsAsync(const DescribeProjectsRequest& request, const DescribeProjectsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeProjectsRequest&;
    using Resp = DescribeProjectsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeProjects", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeProjectsOutcomeCallable MakersClient::DescribeProjectsCallable(const DescribeProjectsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeProjectsOutcome>>();
    DescribeProjectsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeProjectsRequest&,
        DescribeProjectsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeTimingFunctionAnalysisDataOutcome MakersClient::DescribeTimingFunctionAnalysisData(const DescribeTimingFunctionAnalysisDataRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTimingFunctionAnalysisData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTimingFunctionAnalysisDataResponse rsp = DescribeTimingFunctionAnalysisDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTimingFunctionAnalysisDataOutcome(rsp);
        else
            return DescribeTimingFunctionAnalysisDataOutcome(o.GetError());
    }
    else
    {
        return DescribeTimingFunctionAnalysisDataOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeTimingFunctionAnalysisDataAsync(const DescribeTimingFunctionAnalysisDataRequest& request, const DescribeTimingFunctionAnalysisDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTimingFunctionAnalysisDataRequest&;
    using Resp = DescribeTimingFunctionAnalysisDataResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTimingFunctionAnalysisData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeTimingFunctionAnalysisDataOutcomeCallable MakersClient::DescribeTimingFunctionAnalysisDataCallable(const DescribeTimingFunctionAnalysisDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTimingFunctionAnalysisDataOutcome>>();
    DescribeTimingFunctionAnalysisDataAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeTimingFunctionAnalysisDataRequest&,
        DescribeTimingFunctionAnalysisDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeTimingFunctionRequestCountDataOutcome MakersClient::DescribeTimingFunctionRequestCountData(const DescribeTimingFunctionRequestCountDataRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTimingFunctionRequestCountData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTimingFunctionRequestCountDataResponse rsp = DescribeTimingFunctionRequestCountDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTimingFunctionRequestCountDataOutcome(rsp);
        else
            return DescribeTimingFunctionRequestCountDataOutcome(o.GetError());
    }
    else
    {
        return DescribeTimingFunctionRequestCountDataOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeTimingFunctionRequestCountDataAsync(const DescribeTimingFunctionRequestCountDataRequest& request, const DescribeTimingFunctionRequestCountDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTimingFunctionRequestCountDataRequest&;
    using Resp = DescribeTimingFunctionRequestCountDataResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTimingFunctionRequestCountData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeTimingFunctionRequestCountDataOutcomeCallable MakersClient::DescribeTimingFunctionRequestCountDataCallable(const DescribeTimingFunctionRequestCountDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTimingFunctionRequestCountDataOutcome>>();
    DescribeTimingFunctionRequestCountDataAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeTimingFunctionRequestCountDataRequest&,
        DescribeTimingFunctionRequestCountDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeTimingL7StatusCategoryDataOutcome MakersClient::DescribeTimingL7StatusCategoryData(const DescribeTimingL7StatusCategoryDataRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTimingL7StatusCategoryData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTimingL7StatusCategoryDataResponse rsp = DescribeTimingL7StatusCategoryDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTimingL7StatusCategoryDataOutcome(rsp);
        else
            return DescribeTimingL7StatusCategoryDataOutcome(o.GetError());
    }
    else
    {
        return DescribeTimingL7StatusCategoryDataOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeTimingL7StatusCategoryDataAsync(const DescribeTimingL7StatusCategoryDataRequest& request, const DescribeTimingL7StatusCategoryDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTimingL7StatusCategoryDataRequest&;
    using Resp = DescribeTimingL7StatusCategoryDataResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTimingL7StatusCategoryData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeTimingL7StatusCategoryDataOutcomeCallable MakersClient::DescribeTimingL7StatusCategoryDataCallable(const DescribeTimingL7StatusCategoryDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTimingL7StatusCategoryDataOutcome>>();
    DescribeTimingL7StatusCategoryDataAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeTimingL7StatusCategoryDataRequest&,
        DescribeTimingL7StatusCategoryDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeZoneCustomDomainsOutcome MakersClient::DescribeZoneCustomDomains(const DescribeZoneCustomDomainsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeZoneCustomDomains");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeZoneCustomDomainsResponse rsp = DescribeZoneCustomDomainsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeZoneCustomDomainsOutcome(rsp);
        else
            return DescribeZoneCustomDomainsOutcome(o.GetError());
    }
    else
    {
        return DescribeZoneCustomDomainsOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeZoneCustomDomainsAsync(const DescribeZoneCustomDomainsRequest& request, const DescribeZoneCustomDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeZoneCustomDomainsRequest&;
    using Resp = DescribeZoneCustomDomainsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeZoneCustomDomains", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeZoneCustomDomainsOutcomeCallable MakersClient::DescribeZoneCustomDomainsCallable(const DescribeZoneCustomDomainsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeZoneCustomDomainsOutcome>>();
    DescribeZoneCustomDomainsAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeZoneCustomDomainsRequest&,
        DescribeZoneCustomDomainsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::DescribeZoneL7AnalysisDataOutcome MakersClient::DescribeZoneL7AnalysisData(const DescribeZoneL7AnalysisDataRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeZoneL7AnalysisData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeZoneL7AnalysisDataResponse rsp = DescribeZoneL7AnalysisDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeZoneL7AnalysisDataOutcome(rsp);
        else
            return DescribeZoneL7AnalysisDataOutcome(o.GetError());
    }
    else
    {
        return DescribeZoneL7AnalysisDataOutcome(outcome.GetError());
    }
}

void MakersClient::DescribeZoneL7AnalysisDataAsync(const DescribeZoneL7AnalysisDataRequest& request, const DescribeZoneL7AnalysisDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeZoneL7AnalysisDataRequest&;
    using Resp = DescribeZoneL7AnalysisDataResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeZoneL7AnalysisData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::DescribeZoneL7AnalysisDataOutcomeCallable MakersClient::DescribeZoneL7AnalysisDataCallable(const DescribeZoneL7AnalysisDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeZoneL7AnalysisDataOutcome>>();
    DescribeZoneL7AnalysisDataAsync(
    request,
    [prom](
        const MakersClient*,
        const DescribeZoneL7AnalysisDataRequest&,
        DescribeZoneL7AnalysisDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::ExecuteDatabaseStatementOutcome MakersClient::ExecuteDatabaseStatement(const ExecuteDatabaseStatementRequest &request)
{
    auto outcome = MakeRequest(request, "ExecuteDatabaseStatement");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ExecuteDatabaseStatementResponse rsp = ExecuteDatabaseStatementResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ExecuteDatabaseStatementOutcome(rsp);
        else
            return ExecuteDatabaseStatementOutcome(o.GetError());
    }
    else
    {
        return ExecuteDatabaseStatementOutcome(outcome.GetError());
    }
}

void MakersClient::ExecuteDatabaseStatementAsync(const ExecuteDatabaseStatementRequest& request, const ExecuteDatabaseStatementAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ExecuteDatabaseStatementRequest&;
    using Resp = ExecuteDatabaseStatementResponse;

    DoRequestAsync<Req, Resp>(
        "ExecuteDatabaseStatement", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::ExecuteDatabaseStatementOutcomeCallable MakersClient::ExecuteDatabaseStatementCallable(const ExecuteDatabaseStatementRequest &request)
{
    const auto prom = std::make_shared<std::promise<ExecuteDatabaseStatementOutcome>>();
    ExecuteDatabaseStatementAsync(
    request,
    [prom](
        const MakersClient*,
        const ExecuteDatabaseStatementRequest&,
        ExecuteDatabaseStatementOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::ModifyDatabaseBindingOutcome MakersClient::ModifyDatabaseBinding(const ModifyDatabaseBindingRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDatabaseBinding");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDatabaseBindingResponse rsp = ModifyDatabaseBindingResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDatabaseBindingOutcome(rsp);
        else
            return ModifyDatabaseBindingOutcome(o.GetError());
    }
    else
    {
        return ModifyDatabaseBindingOutcome(outcome.GetError());
    }
}

void MakersClient::ModifyDatabaseBindingAsync(const ModifyDatabaseBindingRequest& request, const ModifyDatabaseBindingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDatabaseBindingRequest&;
    using Resp = ModifyDatabaseBindingResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDatabaseBinding", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::ModifyDatabaseBindingOutcomeCallable MakersClient::ModifyDatabaseBindingCallable(const ModifyDatabaseBindingRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDatabaseBindingOutcome>>();
    ModifyDatabaseBindingAsync(
    request,
    [prom](
        const MakersClient*,
        const ModifyDatabaseBindingRequest&,
        ModifyDatabaseBindingOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::ModifyEnvironmentOutcome MakersClient::ModifyEnvironment(const ModifyEnvironmentRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEnvironment");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEnvironmentResponse rsp = ModifyEnvironmentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEnvironmentOutcome(rsp);
        else
            return ModifyEnvironmentOutcome(o.GetError());
    }
    else
    {
        return ModifyEnvironmentOutcome(outcome.GetError());
    }
}

void MakersClient::ModifyEnvironmentAsync(const ModifyEnvironmentRequest& request, const ModifyEnvironmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEnvironmentRequest&;
    using Resp = ModifyEnvironmentResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEnvironment", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::ModifyEnvironmentOutcomeCallable MakersClient::ModifyEnvironmentCallable(const ModifyEnvironmentRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEnvironmentOutcome>>();
    ModifyEnvironmentAsync(
    request,
    [prom](
        const MakersClient*,
        const ModifyEnvironmentRequest&,
        ModifyEnvironmentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::ModifyEventSubscriptionsOutcome MakersClient::ModifyEventSubscriptions(const ModifyEventSubscriptionsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEventSubscriptions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEventSubscriptionsResponse rsp = ModifyEventSubscriptionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEventSubscriptionsOutcome(rsp);
        else
            return ModifyEventSubscriptionsOutcome(o.GetError());
    }
    else
    {
        return ModifyEventSubscriptionsOutcome(outcome.GetError());
    }
}

void MakersClient::ModifyEventSubscriptionsAsync(const ModifyEventSubscriptionsRequest& request, const ModifyEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEventSubscriptionsRequest&;
    using Resp = ModifyEventSubscriptionsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEventSubscriptions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::ModifyEventSubscriptionsOutcomeCallable MakersClient::ModifyEventSubscriptionsCallable(const ModifyEventSubscriptionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEventSubscriptionsOutcome>>();
    ModifyEventSubscriptionsAsync(
    request,
    [prom](
        const MakersClient*,
        const ModifyEventSubscriptionsRequest&,
        ModifyEventSubscriptionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::ModifyProjectOutcome MakersClient::ModifyProject(const ModifyProjectRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyProjectResponse rsp = ModifyProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyProjectOutcome(rsp);
        else
            return ModifyProjectOutcome(o.GetError());
    }
    else
    {
        return ModifyProjectOutcome(outcome.GetError());
    }
}

void MakersClient::ModifyProjectAsync(const ModifyProjectRequest& request, const ModifyProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyProjectRequest&;
    using Resp = ModifyProjectResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::ModifyProjectOutcomeCallable MakersClient::ModifyProjectCallable(const ModifyProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyProjectOutcome>>();
    ModifyProjectAsync(
    request,
    [prom](
        const MakersClient*,
        const ModifyProjectRequest&,
        ModifyProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::ModifyProjectEnvsOutcome MakersClient::ModifyProjectEnvs(const ModifyProjectEnvsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyProjectEnvs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyProjectEnvsResponse rsp = ModifyProjectEnvsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyProjectEnvsOutcome(rsp);
        else
            return ModifyProjectEnvsOutcome(o.GetError());
    }
    else
    {
        return ModifyProjectEnvsOutcome(outcome.GetError());
    }
}

void MakersClient::ModifyProjectEnvsAsync(const ModifyProjectEnvsRequest& request, const ModifyProjectEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyProjectEnvsRequest&;
    using Resp = ModifyProjectEnvsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyProjectEnvs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::ModifyProjectEnvsOutcomeCallable MakersClient::ModifyProjectEnvsCallable(const ModifyProjectEnvsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyProjectEnvsOutcome>>();
    ModifyProjectEnvsAsync(
    request,
    [prom](
        const MakersClient*,
        const ModifyProjectEnvsRequest&,
        ModifyProjectEnvsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::ModifyZoneCustomDomainEnvOutcome MakersClient::ModifyZoneCustomDomainEnv(const ModifyZoneCustomDomainEnvRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyZoneCustomDomainEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyZoneCustomDomainEnvResponse rsp = ModifyZoneCustomDomainEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyZoneCustomDomainEnvOutcome(rsp);
        else
            return ModifyZoneCustomDomainEnvOutcome(o.GetError());
    }
    else
    {
        return ModifyZoneCustomDomainEnvOutcome(outcome.GetError());
    }
}

void MakersClient::ModifyZoneCustomDomainEnvAsync(const ModifyZoneCustomDomainEnvRequest& request, const ModifyZoneCustomDomainEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyZoneCustomDomainEnvRequest&;
    using Resp = ModifyZoneCustomDomainEnvResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyZoneCustomDomainEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::ModifyZoneCustomDomainEnvOutcomeCallable MakersClient::ModifyZoneCustomDomainEnvCallable(const ModifyZoneCustomDomainEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyZoneCustomDomainEnvOutcome>>();
    ModifyZoneCustomDomainEnvAsync(
    request,
    [prom](
        const MakersClient*,
        const ModifyZoneCustomDomainEnvRequest&,
        ModifyZoneCustomDomainEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::PutKVRecordOutcome MakersClient::PutKVRecord(const PutKVRecordRequest &request)
{
    auto outcome = MakeRequest(request, "PutKVRecord");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        PutKVRecordResponse rsp = PutKVRecordResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return PutKVRecordOutcome(rsp);
        else
            return PutKVRecordOutcome(o.GetError());
    }
    else
    {
        return PutKVRecordOutcome(outcome.GetError());
    }
}

void MakersClient::PutKVRecordAsync(const PutKVRecordRequest& request, const PutKVRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const PutKVRecordRequest&;
    using Resp = PutKVRecordResponse;

    DoRequestAsync<Req, Resp>(
        "PutKVRecord", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::PutKVRecordOutcomeCallable MakersClient::PutKVRecordCallable(const PutKVRecordRequest &request)
{
    const auto prom = std::make_shared<std::promise<PutKVRecordOutcome>>();
    PutKVRecordAsync(
    request,
    [prom](
        const MakersClient*,
        const PutKVRecordRequest&,
        PutKVRecordOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::RevealDatabaseCredentialOutcome MakersClient::RevealDatabaseCredential(const RevealDatabaseCredentialRequest &request)
{
    auto outcome = MakeRequest(request, "RevealDatabaseCredential");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RevealDatabaseCredentialResponse rsp = RevealDatabaseCredentialResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RevealDatabaseCredentialOutcome(rsp);
        else
            return RevealDatabaseCredentialOutcome(o.GetError());
    }
    else
    {
        return RevealDatabaseCredentialOutcome(outcome.GetError());
    }
}

void MakersClient::RevealDatabaseCredentialAsync(const RevealDatabaseCredentialRequest& request, const RevealDatabaseCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RevealDatabaseCredentialRequest&;
    using Resp = RevealDatabaseCredentialResponse;

    DoRequestAsync<Req, Resp>(
        "RevealDatabaseCredential", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::RevealDatabaseCredentialOutcomeCallable MakersClient::RevealDatabaseCredentialCallable(const RevealDatabaseCredentialRequest &request)
{
    const auto prom = std::make_shared<std::promise<RevealDatabaseCredentialOutcome>>();
    RevealDatabaseCredentialAsync(
    request,
    [prom](
        const MakersClient*,
        const RevealDatabaseCredentialRequest&,
        RevealDatabaseCredentialOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::RevertDeploymentOutcome MakersClient::RevertDeployment(const RevertDeploymentRequest &request)
{
    auto outcome = MakeRequest(request, "RevertDeployment");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RevertDeploymentResponse rsp = RevertDeploymentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RevertDeploymentOutcome(rsp);
        else
            return RevertDeploymentOutcome(o.GetError());
    }
    else
    {
        return RevertDeploymentOutcome(outcome.GetError());
    }
}

void MakersClient::RevertDeploymentAsync(const RevertDeploymentRequest& request, const RevertDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RevertDeploymentRequest&;
    using Resp = RevertDeploymentResponse;

    DoRequestAsync<Req, Resp>(
        "RevertDeployment", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::RevertDeploymentOutcomeCallable MakersClient::RevertDeploymentCallable(const RevertDeploymentRequest &request)
{
    const auto prom = std::make_shared<std::promise<RevertDeploymentOutcome>>();
    RevertDeploymentAsync(
    request,
    [prom](
        const MakersClient*,
        const RevertDeploymentRequest&,
        RevertDeploymentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::RotateDatabaseCredentialOutcome MakersClient::RotateDatabaseCredential(const RotateDatabaseCredentialRequest &request)
{
    auto outcome = MakeRequest(request, "RotateDatabaseCredential");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RotateDatabaseCredentialResponse rsp = RotateDatabaseCredentialResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RotateDatabaseCredentialOutcome(rsp);
        else
            return RotateDatabaseCredentialOutcome(o.GetError());
    }
    else
    {
        return RotateDatabaseCredentialOutcome(outcome.GetError());
    }
}

void MakersClient::RotateDatabaseCredentialAsync(const RotateDatabaseCredentialRequest& request, const RotateDatabaseCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RotateDatabaseCredentialRequest&;
    using Resp = RotateDatabaseCredentialResponse;

    DoRequestAsync<Req, Resp>(
        "RotateDatabaseCredential", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::RotateDatabaseCredentialOutcomeCallable MakersClient::RotateDatabaseCredentialCallable(const RotateDatabaseCredentialRequest &request)
{
    const auto prom = std::make_shared<std::promise<RotateDatabaseCredentialOutcome>>();
    RotateDatabaseCredentialAsync(
    request,
    [prom](
        const MakersClient*,
        const RotateDatabaseCredentialRequest&,
        RotateDatabaseCredentialOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::UnbindDatabaseOutcome MakersClient::UnbindDatabase(const UnbindDatabaseRequest &request)
{
    auto outcome = MakeRequest(request, "UnbindDatabase");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UnbindDatabaseResponse rsp = UnbindDatabaseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UnbindDatabaseOutcome(rsp);
        else
            return UnbindDatabaseOutcome(o.GetError());
    }
    else
    {
        return UnbindDatabaseOutcome(outcome.GetError());
    }
}

void MakersClient::UnbindDatabaseAsync(const UnbindDatabaseRequest& request, const UnbindDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UnbindDatabaseRequest&;
    using Resp = UnbindDatabaseResponse;

    DoRequestAsync<Req, Resp>(
        "UnbindDatabase", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::UnbindDatabaseOutcomeCallable MakersClient::UnbindDatabaseCallable(const UnbindDatabaseRequest &request)
{
    const auto prom = std::make_shared<std::promise<UnbindDatabaseOutcome>>();
    UnbindDatabaseAsync(
    request,
    [prom](
        const MakersClient*,
        const UnbindDatabaseRequest&,
        UnbindDatabaseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MakersClient::UnbindKVNamespaceFromProjectOutcome MakersClient::UnbindKVNamespaceFromProject(const UnbindKVNamespaceFromProjectRequest &request)
{
    auto outcome = MakeRequest(request, "UnbindKVNamespaceFromProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UnbindKVNamespaceFromProjectResponse rsp = UnbindKVNamespaceFromProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UnbindKVNamespaceFromProjectOutcome(rsp);
        else
            return UnbindKVNamespaceFromProjectOutcome(o.GetError());
    }
    else
    {
        return UnbindKVNamespaceFromProjectOutcome(outcome.GetError());
    }
}

void MakersClient::UnbindKVNamespaceFromProjectAsync(const UnbindKVNamespaceFromProjectRequest& request, const UnbindKVNamespaceFromProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UnbindKVNamespaceFromProjectRequest&;
    using Resp = UnbindKVNamespaceFromProjectResponse;

    DoRequestAsync<Req, Resp>(
        "UnbindKVNamespaceFromProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MakersClient::UnbindKVNamespaceFromProjectOutcomeCallable MakersClient::UnbindKVNamespaceFromProjectCallable(const UnbindKVNamespaceFromProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<UnbindKVNamespaceFromProjectOutcome>>();
    UnbindKVNamespaceFromProjectAsync(
    request,
    [prom](
        const MakersClient*,
        const UnbindKVNamespaceFromProjectRequest&,
        UnbindKVNamespaceFromProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

