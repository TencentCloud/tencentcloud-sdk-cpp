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

#include <tencentcloud/tcb/v20180608/TcbClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Tcb::V20180608;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

namespace
{
    const string VERSION = "2018-06-08";
    const string ENDPOINT = "tcb.tencentcloudapi.com";
}

TcbClient::TcbClient(const Credential &credential, const string &region) :
    TcbClient(credential, region, ClientProfile())
{
}

TcbClient::TcbClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


TcbClient::AddProviderOutcome TcbClient::AddProvider(const AddProviderRequest &request)
{
    auto outcome = MakeRequest(request, "AddProvider");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddProviderResponse rsp = AddProviderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddProviderOutcome(rsp);
        else
            return AddProviderOutcome(o.GetError());
    }
    else
    {
        return AddProviderOutcome(outcome.GetError());
    }
}

void TcbClient::AddProviderAsync(const AddProviderRequest& request, const AddProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddProviderRequest&;
    using Resp = AddProviderResponse;

    DoRequestAsync<Req, Resp>(
        "AddProvider", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::AddProviderOutcomeCallable TcbClient::AddProviderCallable(const AddProviderRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddProviderOutcome>>();
    AddProviderAsync(
    request,
    [prom](
        const TcbClient*,
        const AddProviderRequest&,
        AddProviderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::AllocateEnvOutcome TcbClient::AllocateEnv(const AllocateEnvRequest &request)
{
    auto outcome = MakeRequest(request, "AllocateEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AllocateEnvResponse rsp = AllocateEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AllocateEnvOutcome(rsp);
        else
            return AllocateEnvOutcome(o.GetError());
    }
    else
    {
        return AllocateEnvOutcome(outcome.GetError());
    }
}

void TcbClient::AllocateEnvAsync(const AllocateEnvRequest& request, const AllocateEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AllocateEnvRequest&;
    using Resp = AllocateEnvResponse;

    DoRequestAsync<Req, Resp>(
        "AllocateEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::AllocateEnvOutcomeCallable TcbClient::AllocateEnvCallable(const AllocateEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<AllocateEnvOutcome>>();
    AllocateEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const AllocateEnvRequest&,
        AllocateEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::AssumeRoleForAllocatedEnvOutcome TcbClient::AssumeRoleForAllocatedEnv(const AssumeRoleForAllocatedEnvRequest &request)
{
    auto outcome = MakeRequest(request, "AssumeRoleForAllocatedEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AssumeRoleForAllocatedEnvResponse rsp = AssumeRoleForAllocatedEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AssumeRoleForAllocatedEnvOutcome(rsp);
        else
            return AssumeRoleForAllocatedEnvOutcome(o.GetError());
    }
    else
    {
        return AssumeRoleForAllocatedEnvOutcome(outcome.GetError());
    }
}

void TcbClient::AssumeRoleForAllocatedEnvAsync(const AssumeRoleForAllocatedEnvRequest& request, const AssumeRoleForAllocatedEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AssumeRoleForAllocatedEnvRequest&;
    using Resp = AssumeRoleForAllocatedEnvResponse;

    DoRequestAsync<Req, Resp>(
        "AssumeRoleForAllocatedEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::AssumeRoleForAllocatedEnvOutcomeCallable TcbClient::AssumeRoleForAllocatedEnvCallable(const AssumeRoleForAllocatedEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<AssumeRoleForAllocatedEnvOutcome>>();
    AssumeRoleForAllocatedEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const AssumeRoleForAllocatedEnvRequest&,
        AssumeRoleForAllocatedEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::BindClsOutcome TcbClient::BindCls(const BindClsRequest &request)
{
    auto outcome = MakeRequest(request, "BindCls");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BindClsResponse rsp = BindClsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BindClsOutcome(rsp);
        else
            return BindClsOutcome(o.GetError());
    }
    else
    {
        return BindClsOutcome(outcome.GetError());
    }
}

void TcbClient::BindClsAsync(const BindClsRequest& request, const BindClsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BindClsRequest&;
    using Resp = BindClsResponse;

    DoRequestAsync<Req, Resp>(
        "BindCls", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::BindClsOutcomeCallable TcbClient::BindClsCallable(const BindClsRequest &request)
{
    const auto prom = std::make_shared<std::promise<BindClsOutcome>>();
    BindClsAsync(
    request,
    [prom](
        const TcbClient*,
        const BindClsRequest&,
        BindClsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::BindStorageSourceOutcome TcbClient::BindStorageSource(const BindStorageSourceRequest &request)
{
    auto outcome = MakeRequest(request, "BindStorageSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BindStorageSourceResponse rsp = BindStorageSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BindStorageSourceOutcome(rsp);
        else
            return BindStorageSourceOutcome(o.GetError());
    }
    else
    {
        return BindStorageSourceOutcome(outcome.GetError());
    }
}

void TcbClient::BindStorageSourceAsync(const BindStorageSourceRequest& request, const BindStorageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BindStorageSourceRequest&;
    using Resp = BindStorageSourceResponse;

    DoRequestAsync<Req, Resp>(
        "BindStorageSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::BindStorageSourceOutcomeCallable TcbClient::BindStorageSourceCallable(const BindStorageSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<BindStorageSourceOutcome>>();
    BindStorageSourceAsync(
    request,
    [prom](
        const TcbClient*,
        const BindStorageSourceRequest&,
        BindStorageSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CheckTcbServiceOutcome TcbClient::CheckTcbService(const CheckTcbServiceRequest &request)
{
    auto outcome = MakeRequest(request, "CheckTcbService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CheckTcbServiceResponse rsp = CheckTcbServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CheckTcbServiceOutcome(rsp);
        else
            return CheckTcbServiceOutcome(o.GetError());
    }
    else
    {
        return CheckTcbServiceOutcome(outcome.GetError());
    }
}

void TcbClient::CheckTcbServiceAsync(const CheckTcbServiceRequest& request, const CheckTcbServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CheckTcbServiceRequest&;
    using Resp = CheckTcbServiceResponse;

    DoRequestAsync<Req, Resp>(
        "CheckTcbService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CheckTcbServiceOutcomeCallable TcbClient::CheckTcbServiceCallable(const CheckTcbServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CheckTcbServiceOutcome>>();
    CheckTcbServiceAsync(
    request,
    [prom](
        const TcbClient*,
        const CheckTcbServiceRequest&,
        CheckTcbServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateAIModelOutcome TcbClient::CreateAIModel(const CreateAIModelRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAIModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAIModelResponse rsp = CreateAIModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAIModelOutcome(rsp);
        else
            return CreateAIModelOutcome(o.GetError());
    }
    else
    {
        return CreateAIModelOutcome(outcome.GetError());
    }
}

void TcbClient::CreateAIModelAsync(const CreateAIModelRequest& request, const CreateAIModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAIModelRequest&;
    using Resp = CreateAIModelResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAIModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateAIModelOutcomeCallable TcbClient::CreateAIModelCallable(const CreateAIModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAIModelOutcome>>();
    CreateAIModelAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateAIModelRequest&,
        CreateAIModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateApiKeyOutcome TcbClient::CreateApiKey(const CreateApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "CreateApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateApiKeyResponse rsp = CreateApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateApiKeyOutcome(rsp);
        else
            return CreateApiKeyOutcome(o.GetError());
    }
    else
    {
        return CreateApiKeyOutcome(outcome.GetError());
    }
}

void TcbClient::CreateApiKeyAsync(const CreateApiKeyRequest& request, const CreateApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateApiKeyRequest&;
    using Resp = CreateApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "CreateApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateApiKeyOutcomeCallable TcbClient::CreateApiKeyCallable(const CreateApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateApiKeyOutcome>>();
    CreateApiKeyAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateApiKeyRequest&,
        CreateApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateAuthDomainOutcome TcbClient::CreateAuthDomain(const CreateAuthDomainRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAuthDomain");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAuthDomainResponse rsp = CreateAuthDomainResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAuthDomainOutcome(rsp);
        else
            return CreateAuthDomainOutcome(o.GetError());
    }
    else
    {
        return CreateAuthDomainOutcome(outcome.GetError());
    }
}

void TcbClient::CreateAuthDomainAsync(const CreateAuthDomainRequest& request, const CreateAuthDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAuthDomainRequest&;
    using Resp = CreateAuthDomainResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAuthDomain", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateAuthDomainOutcomeCallable TcbClient::CreateAuthDomainCallable(const CreateAuthDomainRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAuthDomainOutcome>>();
    CreateAuthDomainAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateAuthDomainRequest&,
        CreateAuthDomainOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateAuthUserOutcome TcbClient::CreateAuthUser(const CreateAuthUserRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAuthUser");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAuthUserResponse rsp = CreateAuthUserResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAuthUserOutcome(rsp);
        else
            return CreateAuthUserOutcome(o.GetError());
    }
    else
    {
        return CreateAuthUserOutcome(outcome.GetError());
    }
}

void TcbClient::CreateAuthUserAsync(const CreateAuthUserRequest& request, const CreateAuthUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAuthUserRequest&;
    using Resp = CreateAuthUserResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAuthUser", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateAuthUserOutcomeCallable TcbClient::CreateAuthUserCallable(const CreateAuthUserRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAuthUserOutcome>>();
    CreateAuthUserAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateAuthUserRequest&,
        CreateAuthUserOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateBillDealOutcome TcbClient::CreateBillDeal(const CreateBillDealRequest &request)
{
    auto outcome = MakeRequest(request, "CreateBillDeal");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateBillDealResponse rsp = CreateBillDealResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateBillDealOutcome(rsp);
        else
            return CreateBillDealOutcome(o.GetError());
    }
    else
    {
        return CreateBillDealOutcome(outcome.GetError());
    }
}

void TcbClient::CreateBillDealAsync(const CreateBillDealRequest& request, const CreateBillDealAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateBillDealRequest&;
    using Resp = CreateBillDealResponse;

    DoRequestAsync<Req, Resp>(
        "CreateBillDeal", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateBillDealOutcomeCallable TcbClient::CreateBillDealCallable(const CreateBillDealRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateBillDealOutcome>>();
    CreateBillDealAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateBillDealRequest&,
        CreateBillDealOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateCloudAppOutcome TcbClient::CreateCloudApp(const CreateCloudAppRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudApp");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudAppResponse rsp = CreateCloudAppResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudAppOutcome(rsp);
        else
            return CreateCloudAppOutcome(o.GetError());
    }
    else
    {
        return CreateCloudAppOutcome(outcome.GetError());
    }
}

void TcbClient::CreateCloudAppAsync(const CreateCloudAppRequest& request, const CreateCloudAppAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudAppRequest&;
    using Resp = CreateCloudAppResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudApp", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateCloudAppOutcomeCallable TcbClient::CreateCloudAppCallable(const CreateCloudAppRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudAppOutcome>>();
    CreateCloudAppAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateCloudAppRequest&,
        CreateCloudAppOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateCustomAuthProviderOutcome TcbClient::CreateCustomAuthProvider(const CreateCustomAuthProviderRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCustomAuthProvider");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCustomAuthProviderResponse rsp = CreateCustomAuthProviderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCustomAuthProviderOutcome(rsp);
        else
            return CreateCustomAuthProviderOutcome(o.GetError());
    }
    else
    {
        return CreateCustomAuthProviderOutcome(outcome.GetError());
    }
}

void TcbClient::CreateCustomAuthProviderAsync(const CreateCustomAuthProviderRequest& request, const CreateCustomAuthProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCustomAuthProviderRequest&;
    using Resp = CreateCustomAuthProviderResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCustomAuthProvider", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateCustomAuthProviderOutcomeCallable TcbClient::CreateCustomAuthProviderCallable(const CreateCustomAuthProviderRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCustomAuthProviderOutcome>>();
    CreateCustomAuthProviderAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateCustomAuthProviderRequest&,
        CreateCustomAuthProviderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateCustomLoginKeyOutcome TcbClient::CreateCustomLoginKey(const CreateCustomLoginKeyRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCustomLoginKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCustomLoginKeyResponse rsp = CreateCustomLoginKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCustomLoginKeyOutcome(rsp);
        else
            return CreateCustomLoginKeyOutcome(o.GetError());
    }
    else
    {
        return CreateCustomLoginKeyOutcome(outcome.GetError());
    }
}

void TcbClient::CreateCustomLoginKeyAsync(const CreateCustomLoginKeyRequest& request, const CreateCustomLoginKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCustomLoginKeyRequest&;
    using Resp = CreateCustomLoginKeyResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCustomLoginKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateCustomLoginKeyOutcomeCallable TcbClient::CreateCustomLoginKeyCallable(const CreateCustomLoginKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCustomLoginKeyOutcome>>();
    CreateCustomLoginKeyAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateCustomLoginKeyRequest&,
        CreateCustomLoginKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateEnvOutcome TcbClient::CreateEnv(const CreateEnvRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEnvResponse rsp = CreateEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEnvOutcome(rsp);
        else
            return CreateEnvOutcome(o.GetError());
    }
    else
    {
        return CreateEnvOutcome(outcome.GetError());
    }
}

void TcbClient::CreateEnvAsync(const CreateEnvRequest& request, const CreateEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEnvRequest&;
    using Resp = CreateEnvResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateEnvOutcomeCallable TcbClient::CreateEnvCallable(const CreateEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEnvOutcome>>();
    CreateEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateEnvRequest&,
        CreateEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateEnvResourceOutcome TcbClient::CreateEnvResource(const CreateEnvResourceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEnvResource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEnvResourceResponse rsp = CreateEnvResourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEnvResourceOutcome(rsp);
        else
            return CreateEnvResourceOutcome(o.GetError());
    }
    else
    {
        return CreateEnvResourceOutcome(outcome.GetError());
    }
}

void TcbClient::CreateEnvResourceAsync(const CreateEnvResourceRequest& request, const CreateEnvResourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEnvResourceRequest&;
    using Resp = CreateEnvResourceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEnvResource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateEnvResourceOutcomeCallable TcbClient::CreateEnvResourceCallable(const CreateEnvResourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEnvResourceOutcome>>();
    CreateEnvResourceAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateEnvResourceRequest&,
        CreateEnvResourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateFunctionOutcome TcbClient::CreateFunction(const CreateFunctionRequest &request)
{
    auto outcome = MakeRequest(request, "CreateFunction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateFunctionResponse rsp = CreateFunctionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateFunctionOutcome(rsp);
        else
            return CreateFunctionOutcome(o.GetError());
    }
    else
    {
        return CreateFunctionOutcome(outcome.GetError());
    }
}

void TcbClient::CreateFunctionAsync(const CreateFunctionRequest& request, const CreateFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateFunctionRequest&;
    using Resp = CreateFunctionResponse;

    DoRequestAsync<Req, Resp>(
        "CreateFunction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateFunctionOutcomeCallable TcbClient::CreateFunctionCallable(const CreateFunctionRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateFunctionOutcome>>();
    CreateFunctionAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateFunctionRequest&,
        CreateFunctionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateHTTPServiceRouteOutcome TcbClient::CreateHTTPServiceRoute(const CreateHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "CreateHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateHTTPServiceRouteResponse rsp = CreateHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateHTTPServiceRouteOutcome(rsp);
        else
            return CreateHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return CreateHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::CreateHTTPServiceRouteAsync(const CreateHTTPServiceRouteRequest& request, const CreateHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateHTTPServiceRouteRequest&;
    using Resp = CreateHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "CreateHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateHTTPServiceRouteOutcomeCallable TcbClient::CreateHTTPServiceRouteCallable(const CreateHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateHTTPServiceRouteOutcome>>();
    CreateHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateHTTPServiceRouteRequest&,
        CreateHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateHostingDomainOutcome TcbClient::CreateHostingDomain(const CreateHostingDomainRequest &request)
{
    auto outcome = MakeRequest(request, "CreateHostingDomain");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateHostingDomainResponse rsp = CreateHostingDomainResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateHostingDomainOutcome(rsp);
        else
            return CreateHostingDomainOutcome(o.GetError());
    }
    else
    {
        return CreateHostingDomainOutcome(outcome.GetError());
    }
}

void TcbClient::CreateHostingDomainAsync(const CreateHostingDomainRequest& request, const CreateHostingDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateHostingDomainRequest&;
    using Resp = CreateHostingDomainResponse;

    DoRequestAsync<Req, Resp>(
        "CreateHostingDomain", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateHostingDomainOutcomeCallable TcbClient::CreateHostingDomainCallable(const CreateHostingDomainRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateHostingDomainOutcome>>();
    CreateHostingDomainAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateHostingDomainRequest&,
        CreateHostingDomainOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateMySQLOutcome TcbClient::CreateMySQL(const CreateMySQLRequest &request)
{
    auto outcome = MakeRequest(request, "CreateMySQL");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateMySQLResponse rsp = CreateMySQLResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateMySQLOutcome(rsp);
        else
            return CreateMySQLOutcome(o.GetError());
    }
    else
    {
        return CreateMySQLOutcome(outcome.GetError());
    }
}

void TcbClient::CreateMySQLAsync(const CreateMySQLRequest& request, const CreateMySQLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateMySQLRequest&;
    using Resp = CreateMySQLResponse;

    DoRequestAsync<Req, Resp>(
        "CreateMySQL", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateMySQLOutcomeCallable TcbClient::CreateMySQLCallable(const CreateMySQLRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateMySQLOutcome>>();
    CreateMySQLAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateMySQLRequest&,
        CreateMySQLOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreatePlatformEnvOutcome TcbClient::CreatePlatformEnv(const CreatePlatformEnvRequest &request)
{
    auto outcome = MakeRequest(request, "CreatePlatformEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreatePlatformEnvResponse rsp = CreatePlatformEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreatePlatformEnvOutcome(rsp);
        else
            return CreatePlatformEnvOutcome(o.GetError());
    }
    else
    {
        return CreatePlatformEnvOutcome(outcome.GetError());
    }
}

void TcbClient::CreatePlatformEnvAsync(const CreatePlatformEnvRequest& request, const CreatePlatformEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreatePlatformEnvRequest&;
    using Resp = CreatePlatformEnvResponse;

    DoRequestAsync<Req, Resp>(
        "CreatePlatformEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreatePlatformEnvOutcomeCallable TcbClient::CreatePlatformEnvCallable(const CreatePlatformEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreatePlatformEnvOutcome>>();
    CreatePlatformEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const CreatePlatformEnvRequest&,
        CreatePlatformEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreatePlatformHTTPServiceRouteOutcome TcbClient::CreatePlatformHTTPServiceRoute(const CreatePlatformHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "CreatePlatformHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreatePlatformHTTPServiceRouteResponse rsp = CreatePlatformHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreatePlatformHTTPServiceRouteOutcome(rsp);
        else
            return CreatePlatformHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return CreatePlatformHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::CreatePlatformHTTPServiceRouteAsync(const CreatePlatformHTTPServiceRouteRequest& request, const CreatePlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreatePlatformHTTPServiceRouteRequest&;
    using Resp = CreatePlatformHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "CreatePlatformHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreatePlatformHTTPServiceRouteOutcomeCallable TcbClient::CreatePlatformHTTPServiceRouteCallable(const CreatePlatformHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreatePlatformHTTPServiceRouteOutcome>>();
    CreatePlatformHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const CreatePlatformHTTPServiceRouteRequest&,
        CreatePlatformHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateStaticStoreOutcome TcbClient::CreateStaticStore(const CreateStaticStoreRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStaticStore");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStaticStoreResponse rsp = CreateStaticStoreResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStaticStoreOutcome(rsp);
        else
            return CreateStaticStoreOutcome(o.GetError());
    }
    else
    {
        return CreateStaticStoreOutcome(outcome.GetError());
    }
}

void TcbClient::CreateStaticStoreAsync(const CreateStaticStoreRequest& request, const CreateStaticStoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStaticStoreRequest&;
    using Resp = CreateStaticStoreResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStaticStore", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateStaticStoreOutcomeCallable TcbClient::CreateStaticStoreCallable(const CreateStaticStoreRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStaticStoreOutcome>>();
    CreateStaticStoreAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateStaticStoreRequest&,
        CreateStaticStoreOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateTableOutcome TcbClient::CreateTable(const CreateTableRequest &request)
{
    auto outcome = MakeRequest(request, "CreateTable");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateTableResponse rsp = CreateTableResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateTableOutcome(rsp);
        else
            return CreateTableOutcome(o.GetError());
    }
    else
    {
        return CreateTableOutcome(outcome.GetError());
    }
}

void TcbClient::CreateTableAsync(const CreateTableRequest& request, const CreateTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateTableRequest&;
    using Resp = CreateTableResponse;

    DoRequestAsync<Req, Resp>(
        "CreateTable", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateTableOutcomeCallable TcbClient::CreateTableCallable(const CreateTableRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateTableOutcome>>();
    CreateTableAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateTableRequest&,
        CreateTableOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::CreateUserOutcome TcbClient::CreateUser(const CreateUserRequest &request)
{
    auto outcome = MakeRequest(request, "CreateUser");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateUserResponse rsp = CreateUserResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateUserOutcome(rsp);
        else
            return CreateUserOutcome(o.GetError());
    }
    else
    {
        return CreateUserOutcome(outcome.GetError());
    }
}

void TcbClient::CreateUserAsync(const CreateUserRequest& request, const CreateUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateUserRequest&;
    using Resp = CreateUserResponse;

    DoRequestAsync<Req, Resp>(
        "CreateUser", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::CreateUserOutcomeCallable TcbClient::CreateUserCallable(const CreateUserRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateUserOutcome>>();
    CreateUserAsync(
    request,
    [prom](
        const TcbClient*,
        const CreateUserRequest&,
        CreateUserOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteAIModelOutcome TcbClient::DeleteAIModel(const DeleteAIModelRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAIModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAIModelResponse rsp = DeleteAIModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAIModelOutcome(rsp);
        else
            return DeleteAIModelOutcome(o.GetError());
    }
    else
    {
        return DeleteAIModelOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteAIModelAsync(const DeleteAIModelRequest& request, const DeleteAIModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAIModelRequest&;
    using Resp = DeleteAIModelResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAIModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteAIModelOutcomeCallable TcbClient::DeleteAIModelCallable(const DeleteAIModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAIModelOutcome>>();
    DeleteAIModelAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteAIModelRequest&,
        DeleteAIModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteApiKeyOutcome TcbClient::DeleteApiKey(const DeleteApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteApiKeyResponse rsp = DeleteApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteApiKeyOutcome(rsp);
        else
            return DeleteApiKeyOutcome(o.GetError());
    }
    else
    {
        return DeleteApiKeyOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteApiKeyAsync(const DeleteApiKeyRequest& request, const DeleteApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteApiKeyRequest&;
    using Resp = DeleteApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteApiKeyOutcomeCallable TcbClient::DeleteApiKeyCallable(const DeleteApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteApiKeyOutcome>>();
    DeleteApiKeyAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteApiKeyRequest&,
        DeleteApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteAuthDomainOutcome TcbClient::DeleteAuthDomain(const DeleteAuthDomainRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAuthDomain");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAuthDomainResponse rsp = DeleteAuthDomainResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAuthDomainOutcome(rsp);
        else
            return DeleteAuthDomainOutcome(o.GetError());
    }
    else
    {
        return DeleteAuthDomainOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteAuthDomainAsync(const DeleteAuthDomainRequest& request, const DeleteAuthDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAuthDomainRequest&;
    using Resp = DeleteAuthDomainResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAuthDomain", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteAuthDomainOutcomeCallable TcbClient::DeleteAuthDomainCallable(const DeleteAuthDomainRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAuthDomainOutcome>>();
    DeleteAuthDomainAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteAuthDomainRequest&,
        DeleteAuthDomainOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteAuthUserOutcome TcbClient::DeleteAuthUser(const DeleteAuthUserRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAuthUser");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAuthUserResponse rsp = DeleteAuthUserResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAuthUserOutcome(rsp);
        else
            return DeleteAuthUserOutcome(o.GetError());
    }
    else
    {
        return DeleteAuthUserOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteAuthUserAsync(const DeleteAuthUserRequest& request, const DeleteAuthUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAuthUserRequest&;
    using Resp = DeleteAuthUserResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAuthUser", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteAuthUserOutcomeCallable TcbClient::DeleteAuthUserCallable(const DeleteAuthUserRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAuthUserOutcome>>();
    DeleteAuthUserAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteAuthUserRequest&,
        DeleteAuthUserOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteCloudAppOutcome TcbClient::DeleteCloudApp(const DeleteCloudAppRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudApp");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudAppResponse rsp = DeleteCloudAppResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudAppOutcome(rsp);
        else
            return DeleteCloudAppOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudAppOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteCloudAppAsync(const DeleteCloudAppRequest& request, const DeleteCloudAppAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudAppRequest&;
    using Resp = DeleteCloudAppResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudApp", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteCloudAppOutcomeCallable TcbClient::DeleteCloudAppCallable(const DeleteCloudAppRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudAppOutcome>>();
    DeleteCloudAppAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteCloudAppRequest&,
        DeleteCloudAppOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteCloudAppVersionOutcome TcbClient::DeleteCloudAppVersion(const DeleteCloudAppVersionRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudAppVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudAppVersionResponse rsp = DeleteCloudAppVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudAppVersionOutcome(rsp);
        else
            return DeleteCloudAppVersionOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudAppVersionOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteCloudAppVersionAsync(const DeleteCloudAppVersionRequest& request, const DeleteCloudAppVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudAppVersionRequest&;
    using Resp = DeleteCloudAppVersionResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudAppVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteCloudAppVersionOutcomeCallable TcbClient::DeleteCloudAppVersionCallable(const DeleteCloudAppVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudAppVersionOutcome>>();
    DeleteCloudAppVersionAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteCloudAppVersionRequest&,
        DeleteCloudAppVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteCustomAuthProviderOutcome TcbClient::DeleteCustomAuthProvider(const DeleteCustomAuthProviderRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCustomAuthProvider");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCustomAuthProviderResponse rsp = DeleteCustomAuthProviderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCustomAuthProviderOutcome(rsp);
        else
            return DeleteCustomAuthProviderOutcome(o.GetError());
    }
    else
    {
        return DeleteCustomAuthProviderOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteCustomAuthProviderAsync(const DeleteCustomAuthProviderRequest& request, const DeleteCustomAuthProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCustomAuthProviderRequest&;
    using Resp = DeleteCustomAuthProviderResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCustomAuthProvider", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteCustomAuthProviderOutcomeCallable TcbClient::DeleteCustomAuthProviderCallable(const DeleteCustomAuthProviderRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCustomAuthProviderOutcome>>();
    DeleteCustomAuthProviderAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteCustomAuthProviderRequest&,
        DeleteCustomAuthProviderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteFunctionOutcome TcbClient::DeleteFunction(const DeleteFunctionRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteFunction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteFunctionResponse rsp = DeleteFunctionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteFunctionOutcome(rsp);
        else
            return DeleteFunctionOutcome(o.GetError());
    }
    else
    {
        return DeleteFunctionOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteFunctionAsync(const DeleteFunctionRequest& request, const DeleteFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteFunctionRequest&;
    using Resp = DeleteFunctionResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteFunction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteFunctionOutcomeCallable TcbClient::DeleteFunctionCallable(const DeleteFunctionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteFunctionOutcome>>();
    DeleteFunctionAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteFunctionRequest&,
        DeleteFunctionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteHTTPServiceRouteOutcome TcbClient::DeleteHTTPServiceRoute(const DeleteHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteHTTPServiceRouteResponse rsp = DeleteHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteHTTPServiceRouteOutcome(rsp);
        else
            return DeleteHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return DeleteHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteHTTPServiceRouteAsync(const DeleteHTTPServiceRouteRequest& request, const DeleteHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteHTTPServiceRouteRequest&;
    using Resp = DeleteHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteHTTPServiceRouteOutcomeCallable TcbClient::DeleteHTTPServiceRouteCallable(const DeleteHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteHTTPServiceRouteOutcome>>();
    DeleteHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteHTTPServiceRouteRequest&,
        DeleteHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeletePlatformHTTPServiceRouteOutcome TcbClient::DeletePlatformHTTPServiceRoute(const DeletePlatformHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "DeletePlatformHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeletePlatformHTTPServiceRouteResponse rsp = DeletePlatformHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeletePlatformHTTPServiceRouteOutcome(rsp);
        else
            return DeletePlatformHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return DeletePlatformHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::DeletePlatformHTTPServiceRouteAsync(const DeletePlatformHTTPServiceRouteRequest& request, const DeletePlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeletePlatformHTTPServiceRouteRequest&;
    using Resp = DeletePlatformHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "DeletePlatformHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeletePlatformHTTPServiceRouteOutcomeCallable TcbClient::DeletePlatformHTTPServiceRouteCallable(const DeletePlatformHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeletePlatformHTTPServiceRouteOutcome>>();
    DeletePlatformHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const DeletePlatformHTTPServiceRouteRequest&,
        DeletePlatformHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteProviderOutcome TcbClient::DeleteProvider(const DeleteProviderRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteProvider");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteProviderResponse rsp = DeleteProviderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteProviderOutcome(rsp);
        else
            return DeleteProviderOutcome(o.GetError());
    }
    else
    {
        return DeleteProviderOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteProviderAsync(const DeleteProviderRequest& request, const DeleteProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteProviderRequest&;
    using Resp = DeleteProviderResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteProvider", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteProviderOutcomeCallable TcbClient::DeleteProviderCallable(const DeleteProviderRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteProviderOutcome>>();
    DeleteProviderAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteProviderRequest&,
        DeleteProviderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteTableOutcome TcbClient::DeleteTable(const DeleteTableRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTable");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTableResponse rsp = DeleteTableResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTableOutcome(rsp);
        else
            return DeleteTableOutcome(o.GetError());
    }
    else
    {
        return DeleteTableOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteTableAsync(const DeleteTableRequest& request, const DeleteTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTableRequest&;
    using Resp = DeleteTableResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTable", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteTableOutcomeCallable TcbClient::DeleteTableCallable(const DeleteTableRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTableOutcome>>();
    DeleteTableAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteTableRequest&,
        DeleteTableOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DeleteUsersOutcome TcbClient::DeleteUsers(const DeleteUsersRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteUsersResponse rsp = DeleteUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteUsersOutcome(rsp);
        else
            return DeleteUsersOutcome(o.GetError());
    }
    else
    {
        return DeleteUsersOutcome(outcome.GetError());
    }
}

void TcbClient::DeleteUsersAsync(const DeleteUsersRequest& request, const DeleteUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteUsersRequest&;
    using Resp = DeleteUsersResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DeleteUsersOutcomeCallable TcbClient::DeleteUsersCallable(const DeleteUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteUsersOutcome>>();
    DeleteUsersAsync(
    request,
    [prom](
        const TcbClient*,
        const DeleteUsersRequest&,
        DeleteUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeAIModelsOutcome TcbClient::DescribeAIModels(const DescribeAIModelsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIModels");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIModelsResponse rsp = DescribeAIModelsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIModelsOutcome(rsp);
        else
            return DescribeAIModelsOutcome(o.GetError());
    }
    else
    {
        return DescribeAIModelsOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeAIModelsAsync(const DescribeAIModelsRequest& request, const DescribeAIModelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIModelsRequest&;
    using Resp = DescribeAIModelsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIModels", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeAIModelsOutcomeCallable TcbClient::DescribeAIModelsCallable(const DescribeAIModelsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIModelsOutcome>>();
    DescribeAIModelsAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeAIModelsRequest&,
        DescribeAIModelsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeApiKeyListOutcome TcbClient::DescribeApiKeyList(const DescribeApiKeyListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiKeyList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiKeyListResponse rsp = DescribeApiKeyListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiKeyListOutcome(rsp);
        else
            return DescribeApiKeyListOutcome(o.GetError());
    }
    else
    {
        return DescribeApiKeyListOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeApiKeyListAsync(const DescribeApiKeyListRequest& request, const DescribeApiKeyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiKeyListRequest&;
    using Resp = DescribeApiKeyListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiKeyList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeApiKeyListOutcomeCallable TcbClient::DescribeApiKeyListCallable(const DescribeApiKeyListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiKeyListOutcome>>();
    DescribeApiKeyListAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeApiKeyListRequest&,
        DescribeApiKeyListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeAuthConfigOutcome TcbClient::DescribeAuthConfig(const DescribeAuthConfigRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAuthConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAuthConfigResponse rsp = DescribeAuthConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAuthConfigOutcome(rsp);
        else
            return DescribeAuthConfigOutcome(o.GetError());
    }
    else
    {
        return DescribeAuthConfigOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeAuthConfigAsync(const DescribeAuthConfigRequest& request, const DescribeAuthConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAuthConfigRequest&;
    using Resp = DescribeAuthConfigResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAuthConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeAuthConfigOutcomeCallable TcbClient::DescribeAuthConfigCallable(const DescribeAuthConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAuthConfigOutcome>>();
    DescribeAuthConfigAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeAuthConfigRequest&,
        DescribeAuthConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeAuthDomainsOutcome TcbClient::DescribeAuthDomains(const DescribeAuthDomainsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAuthDomains");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAuthDomainsResponse rsp = DescribeAuthDomainsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAuthDomainsOutcome(rsp);
        else
            return DescribeAuthDomainsOutcome(o.GetError());
    }
    else
    {
        return DescribeAuthDomainsOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeAuthDomainsAsync(const DescribeAuthDomainsRequest& request, const DescribeAuthDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAuthDomainsRequest&;
    using Resp = DescribeAuthDomainsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAuthDomains", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeAuthDomainsOutcomeCallable TcbClient::DescribeAuthDomainsCallable(const DescribeAuthDomainsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAuthDomainsOutcome>>();
    DescribeAuthDomainsAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeAuthDomainsRequest&,
        DescribeAuthDomainsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeAuthUserOutcome TcbClient::DescribeAuthUser(const DescribeAuthUserRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAuthUser");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAuthUserResponse rsp = DescribeAuthUserResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAuthUserOutcome(rsp);
        else
            return DescribeAuthUserOutcome(o.GetError());
    }
    else
    {
        return DescribeAuthUserOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeAuthUserAsync(const DescribeAuthUserRequest& request, const DescribeAuthUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAuthUserRequest&;
    using Resp = DescribeAuthUserResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAuthUser", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeAuthUserOutcomeCallable TcbClient::DescribeAuthUserCallable(const DescribeAuthUserRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAuthUserOutcome>>();
    DescribeAuthUserAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeAuthUserRequest&,
        DescribeAuthUserOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeAuthUsersOutcome TcbClient::DescribeAuthUsers(const DescribeAuthUsersRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAuthUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAuthUsersResponse rsp = DescribeAuthUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAuthUsersOutcome(rsp);
        else
            return DescribeAuthUsersOutcome(o.GetError());
    }
    else
    {
        return DescribeAuthUsersOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeAuthUsersAsync(const DescribeAuthUsersRequest& request, const DescribeAuthUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAuthUsersRequest&;
    using Resp = DescribeAuthUsersResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAuthUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeAuthUsersOutcomeCallable TcbClient::DescribeAuthUsersCallable(const DescribeAuthUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAuthUsersOutcome>>();
    DescribeAuthUsersAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeAuthUsersRequest&,
        DescribeAuthUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeBaasPackageListOutcome TcbClient::DescribeBaasPackageList(const DescribeBaasPackageListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBaasPackageList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBaasPackageListResponse rsp = DescribeBaasPackageListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBaasPackageListOutcome(rsp);
        else
            return DescribeBaasPackageListOutcome(o.GetError());
    }
    else
    {
        return DescribeBaasPackageListOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeBaasPackageListAsync(const DescribeBaasPackageListRequest& request, const DescribeBaasPackageListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBaasPackageListRequest&;
    using Resp = DescribeBaasPackageListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBaasPackageList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeBaasPackageListOutcomeCallable TcbClient::DescribeBaasPackageListCallable(const DescribeBaasPackageListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBaasPackageListOutcome>>();
    DescribeBaasPackageListAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeBaasPackageListRequest&,
        DescribeBaasPackageListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeBillingInfoOutcome TcbClient::DescribeBillingInfo(const DescribeBillingInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBillingInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBillingInfoResponse rsp = DescribeBillingInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBillingInfoOutcome(rsp);
        else
            return DescribeBillingInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeBillingInfoOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeBillingInfoAsync(const DescribeBillingInfoRequest& request, const DescribeBillingInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBillingInfoRequest&;
    using Resp = DescribeBillingInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBillingInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeBillingInfoOutcomeCallable TcbClient::DescribeBillingInfoCallable(const DescribeBillingInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBillingInfoOutcome>>();
    DescribeBillingInfoAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeBillingInfoRequest&,
        DescribeBillingInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeClientOutcome TcbClient::DescribeClient(const DescribeClientRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeClient");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeClientResponse rsp = DescribeClientResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeClientOutcome(rsp);
        else
            return DescribeClientOutcome(o.GetError());
    }
    else
    {
        return DescribeClientOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeClientAsync(const DescribeClientRequest& request, const DescribeClientAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeClientRequest&;
    using Resp = DescribeClientResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeClient", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeClientOutcomeCallable TcbClient::DescribeClientCallable(const DescribeClientRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeClientOutcome>>();
    DescribeClientAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeClientRequest&,
        DescribeClientOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCloudAppCosInfoOutcome TcbClient::DescribeCloudAppCosInfo(const DescribeCloudAppCosInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudAppCosInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudAppCosInfoResponse rsp = DescribeCloudAppCosInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudAppCosInfoOutcome(rsp);
        else
            return DescribeCloudAppCosInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudAppCosInfoOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCloudAppCosInfoAsync(const DescribeCloudAppCosInfoRequest& request, const DescribeCloudAppCosInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudAppCosInfoRequest&;
    using Resp = DescribeCloudAppCosInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudAppCosInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCloudAppCosInfoOutcomeCallable TcbClient::DescribeCloudAppCosInfoCallable(const DescribeCloudAppCosInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudAppCosInfoOutcome>>();
    DescribeCloudAppCosInfoAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCloudAppCosInfoRequest&,
        DescribeCloudAppCosInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCloudAppInfoOutcome TcbClient::DescribeCloudAppInfo(const DescribeCloudAppInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudAppInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudAppInfoResponse rsp = DescribeCloudAppInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudAppInfoOutcome(rsp);
        else
            return DescribeCloudAppInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudAppInfoOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCloudAppInfoAsync(const DescribeCloudAppInfoRequest& request, const DescribeCloudAppInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudAppInfoRequest&;
    using Resp = DescribeCloudAppInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudAppInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCloudAppInfoOutcomeCallable TcbClient::DescribeCloudAppInfoCallable(const DescribeCloudAppInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudAppInfoOutcome>>();
    DescribeCloudAppInfoAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCloudAppInfoRequest&,
        DescribeCloudAppInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCloudAppListOutcome TcbClient::DescribeCloudAppList(const DescribeCloudAppListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudAppList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudAppListResponse rsp = DescribeCloudAppListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudAppListOutcome(rsp);
        else
            return DescribeCloudAppListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudAppListOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCloudAppListAsync(const DescribeCloudAppListRequest& request, const DescribeCloudAppListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudAppListRequest&;
    using Resp = DescribeCloudAppListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudAppList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCloudAppListOutcomeCallable TcbClient::DescribeCloudAppListCallable(const DescribeCloudAppListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudAppListOutcome>>();
    DescribeCloudAppListAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCloudAppListRequest&,
        DescribeCloudAppListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCloudAppVersionOutcome TcbClient::DescribeCloudAppVersion(const DescribeCloudAppVersionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudAppVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudAppVersionResponse rsp = DescribeCloudAppVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudAppVersionOutcome(rsp);
        else
            return DescribeCloudAppVersionOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudAppVersionOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCloudAppVersionAsync(const DescribeCloudAppVersionRequest& request, const DescribeCloudAppVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudAppVersionRequest&;
    using Resp = DescribeCloudAppVersionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudAppVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCloudAppVersionOutcomeCallable TcbClient::DescribeCloudAppVersionCallable(const DescribeCloudAppVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudAppVersionOutcome>>();
    DescribeCloudAppVersionAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCloudAppVersionRequest&,
        DescribeCloudAppVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCloudAppVersionListOutcome TcbClient::DescribeCloudAppVersionList(const DescribeCloudAppVersionListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudAppVersionList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudAppVersionListResponse rsp = DescribeCloudAppVersionListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudAppVersionListOutcome(rsp);
        else
            return DescribeCloudAppVersionListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudAppVersionListOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCloudAppVersionListAsync(const DescribeCloudAppVersionListRequest& request, const DescribeCloudAppVersionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudAppVersionListRequest&;
    using Resp = DescribeCloudAppVersionListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudAppVersionList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCloudAppVersionListOutcomeCallable TcbClient::DescribeCloudAppVersionListCallable(const DescribeCloudAppVersionListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudAppVersionListOutcome>>();
    DescribeCloudAppVersionListAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCloudAppVersionListRequest&,
        DescribeCloudAppVersionListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCloudBaseBuildServiceOutcome TcbClient::DescribeCloudBaseBuildService(const DescribeCloudBaseBuildServiceRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudBaseBuildService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudBaseBuildServiceResponse rsp = DescribeCloudBaseBuildServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudBaseBuildServiceOutcome(rsp);
        else
            return DescribeCloudBaseBuildServiceOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudBaseBuildServiceOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCloudBaseBuildServiceAsync(const DescribeCloudBaseBuildServiceRequest& request, const DescribeCloudBaseBuildServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudBaseBuildServiceRequest&;
    using Resp = DescribeCloudBaseBuildServiceResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudBaseBuildService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCloudBaseBuildServiceOutcomeCallable TcbClient::DescribeCloudBaseBuildServiceCallable(const DescribeCloudBaseBuildServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudBaseBuildServiceOutcome>>();
    DescribeCloudBaseBuildServiceAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCloudBaseBuildServiceRequest&,
        DescribeCloudBaseBuildServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCloudBaseRunBuildLogOutcome TcbClient::DescribeCloudBaseRunBuildLog(const DescribeCloudBaseRunBuildLogRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudBaseRunBuildLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudBaseRunBuildLogResponse rsp = DescribeCloudBaseRunBuildLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudBaseRunBuildLogOutcome(rsp);
        else
            return DescribeCloudBaseRunBuildLogOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudBaseRunBuildLogOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCloudBaseRunBuildLogAsync(const DescribeCloudBaseRunBuildLogRequest& request, const DescribeCloudBaseRunBuildLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudBaseRunBuildLogRequest&;
    using Resp = DescribeCloudBaseRunBuildLogResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudBaseRunBuildLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCloudBaseRunBuildLogOutcomeCallable TcbClient::DescribeCloudBaseRunBuildLogCallable(const DescribeCloudBaseRunBuildLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudBaseRunBuildLogOutcome>>();
    DescribeCloudBaseRunBuildLogAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCloudBaseRunBuildLogRequest&,
        DescribeCloudBaseRunBuildLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCloudBaseRunServerVersionOutcome TcbClient::DescribeCloudBaseRunServerVersion(const DescribeCloudBaseRunServerVersionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudBaseRunServerVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudBaseRunServerVersionResponse rsp = DescribeCloudBaseRunServerVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudBaseRunServerVersionOutcome(rsp);
        else
            return DescribeCloudBaseRunServerVersionOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudBaseRunServerVersionOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCloudBaseRunServerVersionAsync(const DescribeCloudBaseRunServerVersionRequest& request, const DescribeCloudBaseRunServerVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudBaseRunServerVersionRequest&;
    using Resp = DescribeCloudBaseRunServerVersionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudBaseRunServerVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCloudBaseRunServerVersionOutcomeCallable TcbClient::DescribeCloudBaseRunServerVersionCallable(const DescribeCloudBaseRunServerVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudBaseRunServerVersionOutcome>>();
    DescribeCloudBaseRunServerVersionAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCloudBaseRunServerVersionRequest&,
        DescribeCloudBaseRunServerVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCreateMySQLResultOutcome TcbClient::DescribeCreateMySQLResult(const DescribeCreateMySQLResultRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCreateMySQLResult");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCreateMySQLResultResponse rsp = DescribeCreateMySQLResultResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCreateMySQLResultOutcome(rsp);
        else
            return DescribeCreateMySQLResultOutcome(o.GetError());
    }
    else
    {
        return DescribeCreateMySQLResultOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCreateMySQLResultAsync(const DescribeCreateMySQLResultRequest& request, const DescribeCreateMySQLResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCreateMySQLResultRequest&;
    using Resp = DescribeCreateMySQLResultResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCreateMySQLResult", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCreateMySQLResultOutcomeCallable TcbClient::DescribeCreateMySQLResultCallable(const DescribeCreateMySQLResultRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCreateMySQLResultOutcome>>();
    DescribeCreateMySQLResultAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCreateMySQLResultRequest&,
        DescribeCreateMySQLResultOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCreditsUsageOutcome TcbClient::DescribeCreditsUsage(const DescribeCreditsUsageRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCreditsUsage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCreditsUsageResponse rsp = DescribeCreditsUsageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCreditsUsageOutcome(rsp);
        else
            return DescribeCreditsUsageOutcome(o.GetError());
    }
    else
    {
        return DescribeCreditsUsageOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCreditsUsageAsync(const DescribeCreditsUsageRequest& request, const DescribeCreditsUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCreditsUsageRequest&;
    using Resp = DescribeCreditsUsageResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCreditsUsage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCreditsUsageOutcomeCallable TcbClient::DescribeCreditsUsageCallable(const DescribeCreditsUsageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCreditsUsageOutcome>>();
    DescribeCreditsUsageAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCreditsUsageRequest&,
        DescribeCreditsUsageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCreditsUsageDetailOutcome TcbClient::DescribeCreditsUsageDetail(const DescribeCreditsUsageDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCreditsUsageDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCreditsUsageDetailResponse rsp = DescribeCreditsUsageDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCreditsUsageDetailOutcome(rsp);
        else
            return DescribeCreditsUsageDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeCreditsUsageDetailOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCreditsUsageDetailAsync(const DescribeCreditsUsageDetailRequest& request, const DescribeCreditsUsageDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCreditsUsageDetailRequest&;
    using Resp = DescribeCreditsUsageDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCreditsUsageDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCreditsUsageDetailOutcomeCallable TcbClient::DescribeCreditsUsageDetailCallable(const DescribeCreditsUsageDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCreditsUsageDetailOutcome>>();
    DescribeCreditsUsageDetailAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCreditsUsageDetailRequest&,
        DescribeCreditsUsageDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCurveDataOutcome TcbClient::DescribeCurveData(const DescribeCurveDataRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCurveData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCurveDataResponse rsp = DescribeCurveDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCurveDataOutcome(rsp);
        else
            return DescribeCurveDataOutcome(o.GetError());
    }
    else
    {
        return DescribeCurveDataOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCurveDataAsync(const DescribeCurveDataRequest& request, const DescribeCurveDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCurveDataRequest&;
    using Resp = DescribeCurveDataResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCurveData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCurveDataOutcomeCallable TcbClient::DescribeCurveDataCallable(const DescribeCurveDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCurveDataOutcome>>();
    DescribeCurveDataAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCurveDataRequest&,
        DescribeCurveDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCustomAuthProviderOutcome TcbClient::DescribeCustomAuthProvider(const DescribeCustomAuthProviderRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCustomAuthProvider");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCustomAuthProviderResponse rsp = DescribeCustomAuthProviderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCustomAuthProviderOutcome(rsp);
        else
            return DescribeCustomAuthProviderOutcome(o.GetError());
    }
    else
    {
        return DescribeCustomAuthProviderOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCustomAuthProviderAsync(const DescribeCustomAuthProviderRequest& request, const DescribeCustomAuthProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCustomAuthProviderRequest&;
    using Resp = DescribeCustomAuthProviderResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCustomAuthProvider", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCustomAuthProviderOutcomeCallable TcbClient::DescribeCustomAuthProviderCallable(const DescribeCustomAuthProviderRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCustomAuthProviderOutcome>>();
    DescribeCustomAuthProviderAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCustomAuthProviderRequest&,
        DescribeCustomAuthProviderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeCustomAuthProvidersOutcome TcbClient::DescribeCustomAuthProviders(const DescribeCustomAuthProvidersRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCustomAuthProviders");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCustomAuthProvidersResponse rsp = DescribeCustomAuthProvidersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCustomAuthProvidersOutcome(rsp);
        else
            return DescribeCustomAuthProvidersOutcome(o.GetError());
    }
    else
    {
        return DescribeCustomAuthProvidersOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeCustomAuthProvidersAsync(const DescribeCustomAuthProvidersRequest& request, const DescribeCustomAuthProvidersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCustomAuthProvidersRequest&;
    using Resp = DescribeCustomAuthProvidersResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCustomAuthProviders", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeCustomAuthProvidersOutcomeCallable TcbClient::DescribeCustomAuthProvidersCallable(const DescribeCustomAuthProvidersRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCustomAuthProvidersOutcome>>();
    DescribeCustomAuthProvidersAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeCustomAuthProvidersRequest&,
        DescribeCustomAuthProvidersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeDatabaseACLOutcome TcbClient::DescribeDatabaseACL(const DescribeDatabaseACLRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDatabaseACL");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDatabaseACLResponse rsp = DescribeDatabaseACLResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDatabaseACLOutcome(rsp);
        else
            return DescribeDatabaseACLOutcome(o.GetError());
    }
    else
    {
        return DescribeDatabaseACLOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeDatabaseACLAsync(const DescribeDatabaseACLRequest& request, const DescribeDatabaseACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDatabaseACLRequest&;
    using Resp = DescribeDatabaseACLResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDatabaseACL", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeDatabaseACLOutcomeCallable TcbClient::DescribeDatabaseACLCallable(const DescribeDatabaseACLRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDatabaseACLOutcome>>();
    DescribeDatabaseACLAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeDatabaseACLRequest&,
        DescribeDatabaseACLOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeEnvAccessControlOutcome TcbClient::DescribeEnvAccessControl(const DescribeEnvAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEnvAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEnvAccessControlResponse rsp = DescribeEnvAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEnvAccessControlOutcome(rsp);
        else
            return DescribeEnvAccessControlOutcome(o.GetError());
    }
    else
    {
        return DescribeEnvAccessControlOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeEnvAccessControlAsync(const DescribeEnvAccessControlRequest& request, const DescribeEnvAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEnvAccessControlRequest&;
    using Resp = DescribeEnvAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEnvAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeEnvAccessControlOutcomeCallable TcbClient::DescribeEnvAccessControlCallable(const DescribeEnvAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEnvAccessControlOutcome>>();
    DescribeEnvAccessControlAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeEnvAccessControlRequest&,
        DescribeEnvAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeEnvAccountCircleOutcome TcbClient::DescribeEnvAccountCircle(const DescribeEnvAccountCircleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEnvAccountCircle");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEnvAccountCircleResponse rsp = DescribeEnvAccountCircleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEnvAccountCircleOutcome(rsp);
        else
            return DescribeEnvAccountCircleOutcome(o.GetError());
    }
    else
    {
        return DescribeEnvAccountCircleOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeEnvAccountCircleAsync(const DescribeEnvAccountCircleRequest& request, const DescribeEnvAccountCircleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEnvAccountCircleRequest&;
    using Resp = DescribeEnvAccountCircleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEnvAccountCircle", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeEnvAccountCircleOutcomeCallable TcbClient::DescribeEnvAccountCircleCallable(const DescribeEnvAccountCircleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEnvAccountCircleOutcome>>();
    DescribeEnvAccountCircleAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeEnvAccountCircleRequest&,
        DescribeEnvAccountCircleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeEnvInfoOutcome TcbClient::DescribeEnvInfo(const DescribeEnvInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEnvInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEnvInfoResponse rsp = DescribeEnvInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEnvInfoOutcome(rsp);
        else
            return DescribeEnvInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeEnvInfoOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeEnvInfoAsync(const DescribeEnvInfoRequest& request, const DescribeEnvInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEnvInfoRequest&;
    using Resp = DescribeEnvInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEnvInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeEnvInfoOutcomeCallable TcbClient::DescribeEnvInfoCallable(const DescribeEnvInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEnvInfoOutcome>>();
    DescribeEnvInfoAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeEnvInfoRequest&,
        DescribeEnvInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeEnvLimitOutcome TcbClient::DescribeEnvLimit(const DescribeEnvLimitRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEnvLimit");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEnvLimitResponse rsp = DescribeEnvLimitResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEnvLimitOutcome(rsp);
        else
            return DescribeEnvLimitOutcome(o.GetError());
    }
    else
    {
        return DescribeEnvLimitOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeEnvLimitAsync(const DescribeEnvLimitRequest& request, const DescribeEnvLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEnvLimitRequest&;
    using Resp = DescribeEnvLimitResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEnvLimit", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeEnvLimitOutcomeCallable TcbClient::DescribeEnvLimitCallable(const DescribeEnvLimitRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEnvLimitOutcome>>();
    DescribeEnvLimitAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeEnvLimitRequest&,
        DescribeEnvLimitOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeEnvPlansOutcome TcbClient::DescribeEnvPlans(const DescribeEnvPlansRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEnvPlans");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEnvPlansResponse rsp = DescribeEnvPlansResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEnvPlansOutcome(rsp);
        else
            return DescribeEnvPlansOutcome(o.GetError());
    }
    else
    {
        return DescribeEnvPlansOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeEnvPlansAsync(const DescribeEnvPlansRequest& request, const DescribeEnvPlansAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEnvPlansRequest&;
    using Resp = DescribeEnvPlansResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEnvPlans", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeEnvPlansOutcomeCallable TcbClient::DescribeEnvPlansCallable(const DescribeEnvPlansRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEnvPlansOutcome>>();
    DescribeEnvPlansAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeEnvPlansRequest&,
        DescribeEnvPlansOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeEnvsOutcome TcbClient::DescribeEnvs(const DescribeEnvsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEnvs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEnvsResponse rsp = DescribeEnvsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEnvsOutcome(rsp);
        else
            return DescribeEnvsOutcome(o.GetError());
    }
    else
    {
        return DescribeEnvsOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeEnvsAsync(const DescribeEnvsRequest& request, const DescribeEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEnvsRequest&;
    using Resp = DescribeEnvsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEnvs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeEnvsOutcomeCallable TcbClient::DescribeEnvsCallable(const DescribeEnvsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEnvsOutcome>>();
    DescribeEnvsAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeEnvsRequest&,
        DescribeEnvsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeGatewayVersionsOutcome TcbClient::DescribeGatewayVersions(const DescribeGatewayVersionsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeGatewayVersions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeGatewayVersionsResponse rsp = DescribeGatewayVersionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeGatewayVersionsOutcome(rsp);
        else
            return DescribeGatewayVersionsOutcome(o.GetError());
    }
    else
    {
        return DescribeGatewayVersionsOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeGatewayVersionsAsync(const DescribeGatewayVersionsRequest& request, const DescribeGatewayVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeGatewayVersionsRequest&;
    using Resp = DescribeGatewayVersionsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeGatewayVersions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeGatewayVersionsOutcomeCallable TcbClient::DescribeGatewayVersionsCallable(const DescribeGatewayVersionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeGatewayVersionsOutcome>>();
    DescribeGatewayVersionsAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeGatewayVersionsRequest&,
        DescribeGatewayVersionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeHTTPServiceCachePurgeTaskOutcome TcbClient::DescribeHTTPServiceCachePurgeTask(const DescribeHTTPServiceCachePurgeTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeHTTPServiceCachePurgeTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeHTTPServiceCachePurgeTaskResponse rsp = DescribeHTTPServiceCachePurgeTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeHTTPServiceCachePurgeTaskOutcome(rsp);
        else
            return DescribeHTTPServiceCachePurgeTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeHTTPServiceCachePurgeTaskOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeHTTPServiceCachePurgeTaskAsync(const DescribeHTTPServiceCachePurgeTaskRequest& request, const DescribeHTTPServiceCachePurgeTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeHTTPServiceCachePurgeTaskRequest&;
    using Resp = DescribeHTTPServiceCachePurgeTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeHTTPServiceCachePurgeTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeHTTPServiceCachePurgeTaskOutcomeCallable TcbClient::DescribeHTTPServiceCachePurgeTaskCallable(const DescribeHTTPServiceCachePurgeTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeHTTPServiceCachePurgeTaskOutcome>>();
    DescribeHTTPServiceCachePurgeTaskAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeHTTPServiceCachePurgeTaskRequest&,
        DescribeHTTPServiceCachePurgeTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeHTTPServiceRouteOutcome TcbClient::DescribeHTTPServiceRoute(const DescribeHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeHTTPServiceRouteResponse rsp = DescribeHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeHTTPServiceRouteOutcome(rsp);
        else
            return DescribeHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return DescribeHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeHTTPServiceRouteAsync(const DescribeHTTPServiceRouteRequest& request, const DescribeHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeHTTPServiceRouteRequest&;
    using Resp = DescribeHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeHTTPServiceRouteOutcomeCallable TcbClient::DescribeHTTPServiceRouteCallable(const DescribeHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeHTTPServiceRouteOutcome>>();
    DescribeHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeHTTPServiceRouteRequest&,
        DescribeHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeHostingDomainTaskOutcome TcbClient::DescribeHostingDomainTask(const DescribeHostingDomainTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeHostingDomainTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeHostingDomainTaskResponse rsp = DescribeHostingDomainTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeHostingDomainTaskOutcome(rsp);
        else
            return DescribeHostingDomainTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeHostingDomainTaskOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeHostingDomainTaskAsync(const DescribeHostingDomainTaskRequest& request, const DescribeHostingDomainTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeHostingDomainTaskRequest&;
    using Resp = DescribeHostingDomainTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeHostingDomainTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeHostingDomainTaskOutcomeCallable TcbClient::DescribeHostingDomainTaskCallable(const DescribeHostingDomainTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeHostingDomainTaskOutcome>>();
    DescribeHostingDomainTaskAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeHostingDomainTaskRequest&,
        DescribeHostingDomainTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeLoginConfigOutcome TcbClient::DescribeLoginConfig(const DescribeLoginConfigRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLoginConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLoginConfigResponse rsp = DescribeLoginConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLoginConfigOutcome(rsp);
        else
            return DescribeLoginConfigOutcome(o.GetError());
    }
    else
    {
        return DescribeLoginConfigOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeLoginConfigAsync(const DescribeLoginConfigRequest& request, const DescribeLoginConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLoginConfigRequest&;
    using Resp = DescribeLoginConfigResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLoginConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeLoginConfigOutcomeCallable TcbClient::DescribeLoginConfigCallable(const DescribeLoginConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLoginConfigOutcome>>();
    DescribeLoginConfigAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeLoginConfigRequest&,
        DescribeLoginConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeManagedAIModelListOutcome TcbClient::DescribeManagedAIModelList(const DescribeManagedAIModelListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeManagedAIModelList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeManagedAIModelListResponse rsp = DescribeManagedAIModelListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeManagedAIModelListOutcome(rsp);
        else
            return DescribeManagedAIModelListOutcome(o.GetError());
    }
    else
    {
        return DescribeManagedAIModelListOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeManagedAIModelListAsync(const DescribeManagedAIModelListRequest& request, const DescribeManagedAIModelListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeManagedAIModelListRequest&;
    using Resp = DescribeManagedAIModelListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeManagedAIModelList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeManagedAIModelListOutcomeCallable TcbClient::DescribeManagedAIModelListCallable(const DescribeManagedAIModelListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeManagedAIModelListOutcome>>();
    DescribeManagedAIModelListAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeManagedAIModelListRequest&,
        DescribeManagedAIModelListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeMySQLClusterDetailOutcome TcbClient::DescribeMySQLClusterDetail(const DescribeMySQLClusterDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMySQLClusterDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMySQLClusterDetailResponse rsp = DescribeMySQLClusterDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMySQLClusterDetailOutcome(rsp);
        else
            return DescribeMySQLClusterDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeMySQLClusterDetailOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeMySQLClusterDetailAsync(const DescribeMySQLClusterDetailRequest& request, const DescribeMySQLClusterDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMySQLClusterDetailRequest&;
    using Resp = DescribeMySQLClusterDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMySQLClusterDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeMySQLClusterDetailOutcomeCallable TcbClient::DescribeMySQLClusterDetailCallable(const DescribeMySQLClusterDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMySQLClusterDetailOutcome>>();
    DescribeMySQLClusterDetailAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeMySQLClusterDetailRequest&,
        DescribeMySQLClusterDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeMySQLTaskStatusOutcome TcbClient::DescribeMySQLTaskStatus(const DescribeMySQLTaskStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMySQLTaskStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMySQLTaskStatusResponse rsp = DescribeMySQLTaskStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMySQLTaskStatusOutcome(rsp);
        else
            return DescribeMySQLTaskStatusOutcome(o.GetError());
    }
    else
    {
        return DescribeMySQLTaskStatusOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeMySQLTaskStatusAsync(const DescribeMySQLTaskStatusRequest& request, const DescribeMySQLTaskStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMySQLTaskStatusRequest&;
    using Resp = DescribeMySQLTaskStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMySQLTaskStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeMySQLTaskStatusOutcomeCallable TcbClient::DescribeMySQLTaskStatusCallable(const DescribeMySQLTaskStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMySQLTaskStatusOutcome>>();
    DescribeMySQLTaskStatusAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeMySQLTaskStatusRequest&,
        DescribeMySQLTaskStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribePGUserMigrationOutcome TcbClient::DescribePGUserMigration(const DescribePGUserMigrationRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePGUserMigration");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePGUserMigrationResponse rsp = DescribePGUserMigrationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePGUserMigrationOutcome(rsp);
        else
            return DescribePGUserMigrationOutcome(o.GetError());
    }
    else
    {
        return DescribePGUserMigrationOutcome(outcome.GetError());
    }
}

void TcbClient::DescribePGUserMigrationAsync(const DescribePGUserMigrationRequest& request, const DescribePGUserMigrationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePGUserMigrationRequest&;
    using Resp = DescribePGUserMigrationResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePGUserMigration", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribePGUserMigrationOutcomeCallable TcbClient::DescribePGUserMigrationCallable(const DescribePGUserMigrationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePGUserMigrationOutcome>>();
    DescribePGUserMigrationAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribePGUserMigrationRequest&,
        DescribePGUserMigrationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribePlatformAccountCircleOutcome TcbClient::DescribePlatformAccountCircle(const DescribePlatformAccountCircleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePlatformAccountCircle");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePlatformAccountCircleResponse rsp = DescribePlatformAccountCircleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePlatformAccountCircleOutcome(rsp);
        else
            return DescribePlatformAccountCircleOutcome(o.GetError());
    }
    else
    {
        return DescribePlatformAccountCircleOutcome(outcome.GetError());
    }
}

void TcbClient::DescribePlatformAccountCircleAsync(const DescribePlatformAccountCircleRequest& request, const DescribePlatformAccountCircleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePlatformAccountCircleRequest&;
    using Resp = DescribePlatformAccountCircleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePlatformAccountCircle", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribePlatformAccountCircleOutcomeCallable TcbClient::DescribePlatformAccountCircleCallable(const DescribePlatformAccountCircleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePlatformAccountCircleOutcome>>();
    DescribePlatformAccountCircleAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribePlatformAccountCircleRequest&,
        DescribePlatformAccountCircleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribePlatformCreditsUsageOutcome TcbClient::DescribePlatformCreditsUsage(const DescribePlatformCreditsUsageRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePlatformCreditsUsage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePlatformCreditsUsageResponse rsp = DescribePlatformCreditsUsageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePlatformCreditsUsageOutcome(rsp);
        else
            return DescribePlatformCreditsUsageOutcome(o.GetError());
    }
    else
    {
        return DescribePlatformCreditsUsageOutcome(outcome.GetError());
    }
}

void TcbClient::DescribePlatformCreditsUsageAsync(const DescribePlatformCreditsUsageRequest& request, const DescribePlatformCreditsUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePlatformCreditsUsageRequest&;
    using Resp = DescribePlatformCreditsUsageResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePlatformCreditsUsage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribePlatformCreditsUsageOutcomeCallable TcbClient::DescribePlatformCreditsUsageCallable(const DescribePlatformCreditsUsageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePlatformCreditsUsageOutcome>>();
    DescribePlatformCreditsUsageAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribePlatformCreditsUsageRequest&,
        DescribePlatformCreditsUsageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribePlatformCreditsUsageDetailOutcome TcbClient::DescribePlatformCreditsUsageDetail(const DescribePlatformCreditsUsageDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePlatformCreditsUsageDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePlatformCreditsUsageDetailResponse rsp = DescribePlatformCreditsUsageDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePlatformCreditsUsageDetailOutcome(rsp);
        else
            return DescribePlatformCreditsUsageDetailOutcome(o.GetError());
    }
    else
    {
        return DescribePlatformCreditsUsageDetailOutcome(outcome.GetError());
    }
}

void TcbClient::DescribePlatformCreditsUsageDetailAsync(const DescribePlatformCreditsUsageDetailRequest& request, const DescribePlatformCreditsUsageDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePlatformCreditsUsageDetailRequest&;
    using Resp = DescribePlatformCreditsUsageDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePlatformCreditsUsageDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribePlatformCreditsUsageDetailOutcomeCallable TcbClient::DescribePlatformCreditsUsageDetailCallable(const DescribePlatformCreditsUsageDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePlatformCreditsUsageDetailOutcome>>();
    DescribePlatformCreditsUsageDetailAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribePlatformCreditsUsageDetailRequest&,
        DescribePlatformCreditsUsageDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribePlatformEnvUsageOutcome TcbClient::DescribePlatformEnvUsage(const DescribePlatformEnvUsageRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePlatformEnvUsage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePlatformEnvUsageResponse rsp = DescribePlatformEnvUsageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePlatformEnvUsageOutcome(rsp);
        else
            return DescribePlatformEnvUsageOutcome(o.GetError());
    }
    else
    {
        return DescribePlatformEnvUsageOutcome(outcome.GetError());
    }
}

void TcbClient::DescribePlatformEnvUsageAsync(const DescribePlatformEnvUsageRequest& request, const DescribePlatformEnvUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePlatformEnvUsageRequest&;
    using Resp = DescribePlatformEnvUsageResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePlatformEnvUsage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribePlatformEnvUsageOutcomeCallable TcbClient::DescribePlatformEnvUsageCallable(const DescribePlatformEnvUsageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePlatformEnvUsageOutcome>>();
    DescribePlatformEnvUsageAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribePlatformEnvUsageRequest&,
        DescribePlatformEnvUsageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribePlatformHTTPServiceCachePurgeTaskOutcome TcbClient::DescribePlatformHTTPServiceCachePurgeTask(const DescribePlatformHTTPServiceCachePurgeTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePlatformHTTPServiceCachePurgeTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePlatformHTTPServiceCachePurgeTaskResponse rsp = DescribePlatformHTTPServiceCachePurgeTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePlatformHTTPServiceCachePurgeTaskOutcome(rsp);
        else
            return DescribePlatformHTTPServiceCachePurgeTaskOutcome(o.GetError());
    }
    else
    {
        return DescribePlatformHTTPServiceCachePurgeTaskOutcome(outcome.GetError());
    }
}

void TcbClient::DescribePlatformHTTPServiceCachePurgeTaskAsync(const DescribePlatformHTTPServiceCachePurgeTaskRequest& request, const DescribePlatformHTTPServiceCachePurgeTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePlatformHTTPServiceCachePurgeTaskRequest&;
    using Resp = DescribePlatformHTTPServiceCachePurgeTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePlatformHTTPServiceCachePurgeTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribePlatformHTTPServiceCachePurgeTaskOutcomeCallable TcbClient::DescribePlatformHTTPServiceCachePurgeTaskCallable(const DescribePlatformHTTPServiceCachePurgeTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePlatformHTTPServiceCachePurgeTaskOutcome>>();
    DescribePlatformHTTPServiceCachePurgeTaskAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribePlatformHTTPServiceCachePurgeTaskRequest&,
        DescribePlatformHTTPServiceCachePurgeTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribePlatformHTTPServiceRouteOutcome TcbClient::DescribePlatformHTTPServiceRoute(const DescribePlatformHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePlatformHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePlatformHTTPServiceRouteResponse rsp = DescribePlatformHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePlatformHTTPServiceRouteOutcome(rsp);
        else
            return DescribePlatformHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return DescribePlatformHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::DescribePlatformHTTPServiceRouteAsync(const DescribePlatformHTTPServiceRouteRequest& request, const DescribePlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePlatformHTTPServiceRouteRequest&;
    using Resp = DescribePlatformHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePlatformHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribePlatformHTTPServiceRouteOutcomeCallable TcbClient::DescribePlatformHTTPServiceRouteCallable(const DescribePlatformHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePlatformHTTPServiceRouteOutcome>>();
    DescribePlatformHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribePlatformHTTPServiceRouteRequest&,
        DescribePlatformHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribePlatformsOutcome TcbClient::DescribePlatforms(const DescribePlatformsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePlatforms");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePlatformsResponse rsp = DescribePlatformsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePlatformsOutcome(rsp);
        else
            return DescribePlatformsOutcome(o.GetError());
    }
    else
    {
        return DescribePlatformsOutcome(outcome.GetError());
    }
}

void TcbClient::DescribePlatformsAsync(const DescribePlatformsRequest& request, const DescribePlatformsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePlatformsRequest&;
    using Resp = DescribePlatformsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePlatforms", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribePlatformsOutcomeCallable TcbClient::DescribePlatformsCallable(const DescribePlatformsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePlatformsOutcome>>();
    DescribePlatformsAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribePlatformsRequest&,
        DescribePlatformsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeQuotaDataOutcome TcbClient::DescribeQuotaData(const DescribeQuotaDataRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeQuotaData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeQuotaDataResponse rsp = DescribeQuotaDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeQuotaDataOutcome(rsp);
        else
            return DescribeQuotaDataOutcome(o.GetError());
    }
    else
    {
        return DescribeQuotaDataOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeQuotaDataAsync(const DescribeQuotaDataRequest& request, const DescribeQuotaDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeQuotaDataRequest&;
    using Resp = DescribeQuotaDataResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeQuotaData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeQuotaDataOutcomeCallable TcbClient::DescribeQuotaDataCallable(const DescribeQuotaDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeQuotaDataOutcome>>();
    DescribeQuotaDataAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeQuotaDataRequest&,
        DescribeQuotaDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeResourcePermissionOutcome TcbClient::DescribeResourcePermission(const DescribeResourcePermissionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourcePermission");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourcePermissionResponse rsp = DescribeResourcePermissionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourcePermissionOutcome(rsp);
        else
            return DescribeResourcePermissionOutcome(o.GetError());
    }
    else
    {
        return DescribeResourcePermissionOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeResourcePermissionAsync(const DescribeResourcePermissionRequest& request, const DescribeResourcePermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourcePermissionRequest&;
    using Resp = DescribeResourcePermissionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourcePermission", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeResourcePermissionOutcomeCallable TcbClient::DescribeResourcePermissionCallable(const DescribeResourcePermissionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourcePermissionOutcome>>();
    DescribeResourcePermissionAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeResourcePermissionRequest&,
        DescribeResourcePermissionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeSafeRuleOutcome TcbClient::DescribeSafeRule(const DescribeSafeRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSafeRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSafeRuleResponse rsp = DescribeSafeRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSafeRuleOutcome(rsp);
        else
            return DescribeSafeRuleOutcome(o.GetError());
    }
    else
    {
        return DescribeSafeRuleOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeSafeRuleAsync(const DescribeSafeRuleRequest& request, const DescribeSafeRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSafeRuleRequest&;
    using Resp = DescribeSafeRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSafeRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeSafeRuleOutcomeCallable TcbClient::DescribeSafeRuleCallable(const DescribeSafeRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSafeRuleOutcome>>();
    DescribeSafeRuleAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeSafeRuleRequest&,
        DescribeSafeRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeStaticStoreOutcome TcbClient::DescribeStaticStore(const DescribeStaticStoreRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStaticStore");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStaticStoreResponse rsp = DescribeStaticStoreResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStaticStoreOutcome(rsp);
        else
            return DescribeStaticStoreOutcome(o.GetError());
    }
    else
    {
        return DescribeStaticStoreOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeStaticStoreAsync(const DescribeStaticStoreRequest& request, const DescribeStaticStoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStaticStoreRequest&;
    using Resp = DescribeStaticStoreResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStaticStore", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeStaticStoreOutcomeCallable TcbClient::DescribeStaticStoreCallable(const DescribeStaticStoreRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStaticStoreOutcome>>();
    DescribeStaticStoreAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeStaticStoreRequest&,
        DescribeStaticStoreOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeTableOutcome TcbClient::DescribeTable(const DescribeTableRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTable");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTableResponse rsp = DescribeTableResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTableOutcome(rsp);
        else
            return DescribeTableOutcome(o.GetError());
    }
    else
    {
        return DescribeTableOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeTableAsync(const DescribeTableRequest& request, const DescribeTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTableRequest&;
    using Resp = DescribeTableResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTable", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeTableOutcomeCallable TcbClient::DescribeTableCallable(const DescribeTableRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTableOutcome>>();
    DescribeTableAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeTableRequest&,
        DescribeTableOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeTablesOutcome TcbClient::DescribeTables(const DescribeTablesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTables");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTablesResponse rsp = DescribeTablesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTablesOutcome(rsp);
        else
            return DescribeTablesOutcome(o.GetError());
    }
    else
    {
        return DescribeTablesOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeTablesAsync(const DescribeTablesRequest& request, const DescribeTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTablesRequest&;
    using Resp = DescribeTablesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTables", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeTablesOutcomeCallable TcbClient::DescribeTablesCallable(const DescribeTablesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTablesOutcome>>();
    DescribeTablesAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeTablesRequest&,
        DescribeTablesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeTaskResultOutcome TcbClient::DescribeTaskResult(const DescribeTaskResultRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTaskResult");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTaskResultResponse rsp = DescribeTaskResultResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTaskResultOutcome(rsp);
        else
            return DescribeTaskResultOutcome(o.GetError());
    }
    else
    {
        return DescribeTaskResultOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeTaskResultAsync(const DescribeTaskResultRequest& request, const DescribeTaskResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTaskResultRequest&;
    using Resp = DescribeTaskResultResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTaskResult", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeTaskResultOutcomeCallable TcbClient::DescribeTaskResultCallable(const DescribeTaskResultRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTaskResultOutcome>>();
    DescribeTaskResultAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeTaskResultRequest&,
        DescribeTaskResultOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DescribeUserListOutcome TcbClient::DescribeUserList(const DescribeUserListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUserList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUserListResponse rsp = DescribeUserListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUserListOutcome(rsp);
        else
            return DescribeUserListOutcome(o.GetError());
    }
    else
    {
        return DescribeUserListOutcome(outcome.GetError());
    }
}

void TcbClient::DescribeUserListAsync(const DescribeUserListRequest& request, const DescribeUserListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUserListRequest&;
    using Resp = DescribeUserListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUserList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DescribeUserListOutcomeCallable TcbClient::DescribeUserListCallable(const DescribeUserListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUserListOutcome>>();
    DescribeUserListAsync(
    request,
    [prom](
        const TcbClient*,
        const DescribeUserListRequest&,
        DescribeUserListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DestroyEnvOutcome TcbClient::DestroyEnv(const DestroyEnvRequest &request)
{
    auto outcome = MakeRequest(request, "DestroyEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DestroyEnvResponse rsp = DestroyEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DestroyEnvOutcome(rsp);
        else
            return DestroyEnvOutcome(o.GetError());
    }
    else
    {
        return DestroyEnvOutcome(outcome.GetError());
    }
}

void TcbClient::DestroyEnvAsync(const DestroyEnvRequest& request, const DestroyEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DestroyEnvRequest&;
    using Resp = DestroyEnvResponse;

    DoRequestAsync<Req, Resp>(
        "DestroyEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DestroyEnvOutcomeCallable TcbClient::DestroyEnvCallable(const DestroyEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<DestroyEnvOutcome>>();
    DestroyEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const DestroyEnvRequest&,
        DestroyEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DestroyMySQLOutcome TcbClient::DestroyMySQL(const DestroyMySQLRequest &request)
{
    auto outcome = MakeRequest(request, "DestroyMySQL");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DestroyMySQLResponse rsp = DestroyMySQLResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DestroyMySQLOutcome(rsp);
        else
            return DestroyMySQLOutcome(o.GetError());
    }
    else
    {
        return DestroyMySQLOutcome(outcome.GetError());
    }
}

void TcbClient::DestroyMySQLAsync(const DestroyMySQLRequest& request, const DestroyMySQLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DestroyMySQLRequest&;
    using Resp = DestroyMySQLResponse;

    DoRequestAsync<Req, Resp>(
        "DestroyMySQL", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DestroyMySQLOutcomeCallable TcbClient::DestroyMySQLCallable(const DestroyMySQLRequest &request)
{
    const auto prom = std::make_shared<std::promise<DestroyMySQLOutcome>>();
    DestroyMySQLAsync(
    request,
    [prom](
        const TcbClient*,
        const DestroyMySQLRequest&,
        DestroyMySQLOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DestroyPlatformEnvOutcome TcbClient::DestroyPlatformEnv(const DestroyPlatformEnvRequest &request)
{
    auto outcome = MakeRequest(request, "DestroyPlatformEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DestroyPlatformEnvResponse rsp = DestroyPlatformEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DestroyPlatformEnvOutcome(rsp);
        else
            return DestroyPlatformEnvOutcome(o.GetError());
    }
    else
    {
        return DestroyPlatformEnvOutcome(outcome.GetError());
    }
}

void TcbClient::DestroyPlatformEnvAsync(const DestroyPlatformEnvRequest& request, const DestroyPlatformEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DestroyPlatformEnvRequest&;
    using Resp = DestroyPlatformEnvResponse;

    DoRequestAsync<Req, Resp>(
        "DestroyPlatformEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DestroyPlatformEnvOutcomeCallable TcbClient::DestroyPlatformEnvCallable(const DestroyPlatformEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<DestroyPlatformEnvOutcome>>();
    DestroyPlatformEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const DestroyPlatformEnvRequest&,
        DestroyPlatformEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DestroyStaticStoreOutcome TcbClient::DestroyStaticStore(const DestroyStaticStoreRequest &request)
{
    auto outcome = MakeRequest(request, "DestroyStaticStore");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DestroyStaticStoreResponse rsp = DestroyStaticStoreResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DestroyStaticStoreOutcome(rsp);
        else
            return DestroyStaticStoreOutcome(o.GetError());
    }
    else
    {
        return DestroyStaticStoreOutcome(outcome.GetError());
    }
}

void TcbClient::DestroyStaticStoreAsync(const DestroyStaticStoreRequest& request, const DestroyStaticStoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DestroyStaticStoreRequest&;
    using Resp = DestroyStaticStoreResponse;

    DoRequestAsync<Req, Resp>(
        "DestroyStaticStore", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DestroyStaticStoreOutcomeCallable TcbClient::DestroyStaticStoreCallable(const DestroyStaticStoreRequest &request)
{
    const auto prom = std::make_shared<std::promise<DestroyStaticStoreOutcome>>();
    DestroyStaticStoreAsync(
    request,
    [prom](
        const TcbClient*,
        const DestroyStaticStoreRequest&,
        DestroyStaticStoreOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::DownloadFunctionOutcome TcbClient::DownloadFunction(const DownloadFunctionRequest &request)
{
    auto outcome = MakeRequest(request, "DownloadFunction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DownloadFunctionResponse rsp = DownloadFunctionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DownloadFunctionOutcome(rsp);
        else
            return DownloadFunctionOutcome(o.GetError());
    }
    else
    {
        return DownloadFunctionOutcome(outcome.GetError());
    }
}

void TcbClient::DownloadFunctionAsync(const DownloadFunctionRequest& request, const DownloadFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DownloadFunctionRequest&;
    using Resp = DownloadFunctionResponse;

    DoRequestAsync<Req, Resp>(
        "DownloadFunction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::DownloadFunctionOutcomeCallable TcbClient::DownloadFunctionCallable(const DownloadFunctionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DownloadFunctionOutcome>>();
    DownloadFunctionAsync(
    request,
    [prom](
        const TcbClient*,
        const DownloadFunctionRequest&,
        DownloadFunctionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::EnablePGDocumentExtOutcome TcbClient::EnablePGDocumentExt(const EnablePGDocumentExtRequest &request)
{
    auto outcome = MakeRequest(request, "EnablePGDocumentExt");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EnablePGDocumentExtResponse rsp = EnablePGDocumentExtResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EnablePGDocumentExtOutcome(rsp);
        else
            return EnablePGDocumentExtOutcome(o.GetError());
    }
    else
    {
        return EnablePGDocumentExtOutcome(outcome.GetError());
    }
}

void TcbClient::EnablePGDocumentExtAsync(const EnablePGDocumentExtRequest& request, const EnablePGDocumentExtAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EnablePGDocumentExtRequest&;
    using Resp = EnablePGDocumentExtResponse;

    DoRequestAsync<Req, Resp>(
        "EnablePGDocumentExt", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::EnablePGDocumentExtOutcomeCallable TcbClient::EnablePGDocumentExtCallable(const EnablePGDocumentExtRequest &request)
{
    const auto prom = std::make_shared<std::promise<EnablePGDocumentExtOutcome>>();
    EnablePGDocumentExtAsync(
    request,
    [prom](
        const TcbClient*,
        const EnablePGDocumentExtRequest&,
        EnablePGDocumentExtOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ExecutePGSqlOutcome TcbClient::ExecutePGSql(const ExecutePGSqlRequest &request)
{
    auto outcome = MakeRequest(request, "ExecutePGSql");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ExecutePGSqlResponse rsp = ExecutePGSqlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ExecutePGSqlOutcome(rsp);
        else
            return ExecutePGSqlOutcome(o.GetError());
    }
    else
    {
        return ExecutePGSqlOutcome(outcome.GetError());
    }
}

void TcbClient::ExecutePGSqlAsync(const ExecutePGSqlRequest& request, const ExecutePGSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ExecutePGSqlRequest&;
    using Resp = ExecutePGSqlResponse;

    DoRequestAsync<Req, Resp>(
        "ExecutePGSql", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ExecutePGSqlOutcomeCallable TcbClient::ExecutePGSqlCallable(const ExecutePGSqlRequest &request)
{
    const auto prom = std::make_shared<std::promise<ExecutePGSqlOutcome>>();
    ExecutePGSqlAsync(
    request,
    [prom](
        const TcbClient*,
        const ExecutePGSqlRequest&,
        ExecutePGSqlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::GetFunctionOutcome TcbClient::GetFunction(const GetFunctionRequest &request)
{
    auto outcome = MakeRequest(request, "GetFunction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetFunctionResponse rsp = GetFunctionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetFunctionOutcome(rsp);
        else
            return GetFunctionOutcome(o.GetError());
    }
    else
    {
        return GetFunctionOutcome(outcome.GetError());
    }
}

void TcbClient::GetFunctionAsync(const GetFunctionRequest& request, const GetFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetFunctionRequest&;
    using Resp = GetFunctionResponse;

    DoRequestAsync<Req, Resp>(
        "GetFunction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::GetFunctionOutcomeCallable TcbClient::GetFunctionCallable(const GetFunctionRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetFunctionOutcome>>();
    GetFunctionAsync(
    request,
    [prom](
        const TcbClient*,
        const GetFunctionRequest&,
        GetFunctionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::GetProvidersOutcome TcbClient::GetProviders(const GetProvidersRequest &request)
{
    auto outcome = MakeRequest(request, "GetProviders");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetProvidersResponse rsp = GetProvidersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetProvidersOutcome(rsp);
        else
            return GetProvidersOutcome(o.GetError());
    }
    else
    {
        return GetProvidersOutcome(outcome.GetError());
    }
}

void TcbClient::GetProvidersAsync(const GetProvidersRequest& request, const GetProvidersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetProvidersRequest&;
    using Resp = GetProvidersResponse;

    DoRequestAsync<Req, Resp>(
        "GetProviders", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::GetProvidersOutcomeCallable TcbClient::GetProvidersCallable(const GetProvidersRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetProvidersOutcome>>();
    GetProvidersAsync(
    request,
    [prom](
        const TcbClient*,
        const GetProvidersRequest&,
        GetProvidersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ListFunctionsOutcome TcbClient::ListFunctions(const ListFunctionsRequest &request)
{
    auto outcome = MakeRequest(request, "ListFunctions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListFunctionsResponse rsp = ListFunctionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListFunctionsOutcome(rsp);
        else
            return ListFunctionsOutcome(o.GetError());
    }
    else
    {
        return ListFunctionsOutcome(outcome.GetError());
    }
}

void TcbClient::ListFunctionsAsync(const ListFunctionsRequest& request, const ListFunctionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListFunctionsRequest&;
    using Resp = ListFunctionsResponse;

    DoRequestAsync<Req, Resp>(
        "ListFunctions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ListFunctionsOutcomeCallable TcbClient::ListFunctionsCallable(const ListFunctionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListFunctionsOutcome>>();
    ListFunctionsAsync(
    request,
    [prom](
        const TcbClient*,
        const ListFunctionsRequest&,
        ListFunctionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ListPGUserMigrationsOutcome TcbClient::ListPGUserMigrations(const ListPGUserMigrationsRequest &request)
{
    auto outcome = MakeRequest(request, "ListPGUserMigrations");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListPGUserMigrationsResponse rsp = ListPGUserMigrationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListPGUserMigrationsOutcome(rsp);
        else
            return ListPGUserMigrationsOutcome(o.GetError());
    }
    else
    {
        return ListPGUserMigrationsOutcome(outcome.GetError());
    }
}

void TcbClient::ListPGUserMigrationsAsync(const ListPGUserMigrationsRequest& request, const ListPGUserMigrationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListPGUserMigrationsRequest&;
    using Resp = ListPGUserMigrationsResponse;

    DoRequestAsync<Req, Resp>(
        "ListPGUserMigrations", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ListPGUserMigrationsOutcomeCallable TcbClient::ListPGUserMigrationsCallable(const ListPGUserMigrationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListPGUserMigrationsOutcome>>();
    ListPGUserMigrationsAsync(
    request,
    [prom](
        const TcbClient*,
        const ListPGUserMigrationsRequest&,
        ListPGUserMigrationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ListTablesOutcome TcbClient::ListTables(const ListTablesRequest &request)
{
    auto outcome = MakeRequest(request, "ListTables");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListTablesResponse rsp = ListTablesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListTablesOutcome(rsp);
        else
            return ListTablesOutcome(o.GetError());
    }
    else
    {
        return ListTablesOutcome(outcome.GetError());
    }
}

void TcbClient::ListTablesAsync(const ListTablesRequest& request, const ListTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListTablesRequest&;
    using Resp = ListTablesResponse;

    DoRequestAsync<Req, Resp>(
        "ListTables", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ListTablesOutcomeCallable TcbClient::ListTablesCallable(const ListTablesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListTablesOutcome>>();
    ListTablesAsync(
    request,
    [prom](
        const TcbClient*,
        const ListTablesRequest&,
        ListTablesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyAIModelStatusOutcome TcbClient::ModifyAIModelStatus(const ModifyAIModelStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAIModelStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAIModelStatusResponse rsp = ModifyAIModelStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAIModelStatusOutcome(rsp);
        else
            return ModifyAIModelStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyAIModelStatusOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyAIModelStatusAsync(const ModifyAIModelStatusRequest& request, const ModifyAIModelStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAIModelStatusRequest&;
    using Resp = ModifyAIModelStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAIModelStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyAIModelStatusOutcomeCallable TcbClient::ModifyAIModelStatusCallable(const ModifyAIModelStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAIModelStatusOutcome>>();
    ModifyAIModelStatusAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyAIModelStatusRequest&,
        ModifyAIModelStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyAuthConfigOutcome TcbClient::ModifyAuthConfig(const ModifyAuthConfigRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAuthConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAuthConfigResponse rsp = ModifyAuthConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAuthConfigOutcome(rsp);
        else
            return ModifyAuthConfigOutcome(o.GetError());
    }
    else
    {
        return ModifyAuthConfigOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyAuthConfigAsync(const ModifyAuthConfigRequest& request, const ModifyAuthConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAuthConfigRequest&;
    using Resp = ModifyAuthConfigResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAuthConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyAuthConfigOutcomeCallable TcbClient::ModifyAuthConfigCallable(const ModifyAuthConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAuthConfigOutcome>>();
    ModifyAuthConfigAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyAuthConfigRequest&,
        ModifyAuthConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyAuthEmailTemplateOutcome TcbClient::ModifyAuthEmailTemplate(const ModifyAuthEmailTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAuthEmailTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAuthEmailTemplateResponse rsp = ModifyAuthEmailTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAuthEmailTemplateOutcome(rsp);
        else
            return ModifyAuthEmailTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyAuthEmailTemplateOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyAuthEmailTemplateAsync(const ModifyAuthEmailTemplateRequest& request, const ModifyAuthEmailTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAuthEmailTemplateRequest&;
    using Resp = ModifyAuthEmailTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAuthEmailTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyAuthEmailTemplateOutcomeCallable TcbClient::ModifyAuthEmailTemplateCallable(const ModifyAuthEmailTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAuthEmailTemplateOutcome>>();
    ModifyAuthEmailTemplateAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyAuthEmailTemplateRequest&,
        ModifyAuthEmailTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyAuthUserOutcome TcbClient::ModifyAuthUser(const ModifyAuthUserRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAuthUser");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAuthUserResponse rsp = ModifyAuthUserResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAuthUserOutcome(rsp);
        else
            return ModifyAuthUserOutcome(o.GetError());
    }
    else
    {
        return ModifyAuthUserOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyAuthUserAsync(const ModifyAuthUserRequest& request, const ModifyAuthUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAuthUserRequest&;
    using Resp = ModifyAuthUserResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAuthUser", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyAuthUserOutcomeCallable TcbClient::ModifyAuthUserCallable(const ModifyAuthUserRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAuthUserOutcome>>();
    ModifyAuthUserAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyAuthUserRequest&,
        ModifyAuthUserOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyClientOutcome TcbClient::ModifyClient(const ModifyClientRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyClient");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyClientResponse rsp = ModifyClientResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyClientOutcome(rsp);
        else
            return ModifyClientOutcome(o.GetError());
    }
    else
    {
        return ModifyClientOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyClientAsync(const ModifyClientRequest& request, const ModifyClientAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyClientRequest&;
    using Resp = ModifyClientResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyClient", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyClientOutcomeCallable TcbClient::ModifyClientCallable(const ModifyClientRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyClientOutcome>>();
    ModifyClientAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyClientRequest&,
        ModifyClientOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyClsTopicOutcome TcbClient::ModifyClsTopic(const ModifyClsTopicRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyClsTopic");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyClsTopicResponse rsp = ModifyClsTopicResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyClsTopicOutcome(rsp);
        else
            return ModifyClsTopicOutcome(o.GetError());
    }
    else
    {
        return ModifyClsTopicOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyClsTopicAsync(const ModifyClsTopicRequest& request, const ModifyClsTopicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyClsTopicRequest&;
    using Resp = ModifyClsTopicResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyClsTopic", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyClsTopicOutcomeCallable TcbClient::ModifyClsTopicCallable(const ModifyClsTopicRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyClsTopicOutcome>>();
    ModifyClsTopicAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyClsTopicRequest&,
        ModifyClsTopicOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyCustomAuthProviderOutcome TcbClient::ModifyCustomAuthProvider(const ModifyCustomAuthProviderRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCustomAuthProvider");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCustomAuthProviderResponse rsp = ModifyCustomAuthProviderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCustomAuthProviderOutcome(rsp);
        else
            return ModifyCustomAuthProviderOutcome(o.GetError());
    }
    else
    {
        return ModifyCustomAuthProviderOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyCustomAuthProviderAsync(const ModifyCustomAuthProviderRequest& request, const ModifyCustomAuthProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCustomAuthProviderRequest&;
    using Resp = ModifyCustomAuthProviderResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCustomAuthProvider", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyCustomAuthProviderOutcomeCallable TcbClient::ModifyCustomAuthProviderCallable(const ModifyCustomAuthProviderRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCustomAuthProviderOutcome>>();
    ModifyCustomAuthProviderAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyCustomAuthProviderRequest&,
        ModifyCustomAuthProviderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyDatabaseACLOutcome TcbClient::ModifyDatabaseACL(const ModifyDatabaseACLRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDatabaseACL");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDatabaseACLResponse rsp = ModifyDatabaseACLResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDatabaseACLOutcome(rsp);
        else
            return ModifyDatabaseACLOutcome(o.GetError());
    }
    else
    {
        return ModifyDatabaseACLOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyDatabaseACLAsync(const ModifyDatabaseACLRequest& request, const ModifyDatabaseACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDatabaseACLRequest&;
    using Resp = ModifyDatabaseACLResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDatabaseACL", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyDatabaseACLOutcomeCallable TcbClient::ModifyDatabaseACLCallable(const ModifyDatabaseACLRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDatabaseACLOutcome>>();
    ModifyDatabaseACLAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyDatabaseACLRequest&,
        ModifyDatabaseACLOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyEnvOutcome TcbClient::ModifyEnv(const ModifyEnvRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEnvResponse rsp = ModifyEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEnvOutcome(rsp);
        else
            return ModifyEnvOutcome(o.GetError());
    }
    else
    {
        return ModifyEnvOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyEnvAsync(const ModifyEnvRequest& request, const ModifyEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEnvRequest&;
    using Resp = ModifyEnvResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyEnvOutcomeCallable TcbClient::ModifyEnvCallable(const ModifyEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEnvOutcome>>();
    ModifyEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyEnvRequest&,
        ModifyEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyEnvAccessControlOutcome TcbClient::ModifyEnvAccessControl(const ModifyEnvAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEnvAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEnvAccessControlResponse rsp = ModifyEnvAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEnvAccessControlOutcome(rsp);
        else
            return ModifyEnvAccessControlOutcome(o.GetError());
    }
    else
    {
        return ModifyEnvAccessControlOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyEnvAccessControlAsync(const ModifyEnvAccessControlRequest& request, const ModifyEnvAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEnvAccessControlRequest&;
    using Resp = ModifyEnvAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEnvAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyEnvAccessControlOutcomeCallable TcbClient::ModifyEnvAccessControlCallable(const ModifyEnvAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEnvAccessControlOutcome>>();
    ModifyEnvAccessControlAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyEnvAccessControlRequest&,
        ModifyEnvAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyEnvExtraOutcome TcbClient::ModifyEnvExtra(const ModifyEnvExtraRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEnvExtra");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEnvExtraResponse rsp = ModifyEnvExtraResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEnvExtraOutcome(rsp);
        else
            return ModifyEnvExtraOutcome(o.GetError());
    }
    else
    {
        return ModifyEnvExtraOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyEnvExtraAsync(const ModifyEnvExtraRequest& request, const ModifyEnvExtraAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEnvExtraRequest&;
    using Resp = ModifyEnvExtraResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEnvExtra", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyEnvExtraOutcomeCallable TcbClient::ModifyEnvExtraCallable(const ModifyEnvExtraRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEnvExtraOutcome>>();
    ModifyEnvExtraAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyEnvExtraRequest&,
        ModifyEnvExtraOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyEnvPlanOutcome TcbClient::ModifyEnvPlan(const ModifyEnvPlanRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEnvPlan");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEnvPlanResponse rsp = ModifyEnvPlanResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEnvPlanOutcome(rsp);
        else
            return ModifyEnvPlanOutcome(o.GetError());
    }
    else
    {
        return ModifyEnvPlanOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyEnvPlanAsync(const ModifyEnvPlanRequest& request, const ModifyEnvPlanAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEnvPlanRequest&;
    using Resp = ModifyEnvPlanResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEnvPlan", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyEnvPlanOutcomeCallable TcbClient::ModifyEnvPlanCallable(const ModifyEnvPlanRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEnvPlanOutcome>>();
    ModifyEnvPlanAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyEnvPlanRequest&,
        ModifyEnvPlanOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyHTTPServiceRouteOutcome TcbClient::ModifyHTTPServiceRoute(const ModifyHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyHTTPServiceRouteResponse rsp = ModifyHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyHTTPServiceRouteOutcome(rsp);
        else
            return ModifyHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return ModifyHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyHTTPServiceRouteAsync(const ModifyHTTPServiceRouteRequest& request, const ModifyHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyHTTPServiceRouteRequest&;
    using Resp = ModifyHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyHTTPServiceRouteOutcomeCallable TcbClient::ModifyHTTPServiceRouteCallable(const ModifyHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyHTTPServiceRouteOutcome>>();
    ModifyHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyHTTPServiceRouteRequest&,
        ModifyHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyLoginConfigOutcome TcbClient::ModifyLoginConfig(const ModifyLoginConfigRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLoginConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLoginConfigResponse rsp = ModifyLoginConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLoginConfigOutcome(rsp);
        else
            return ModifyLoginConfigOutcome(o.GetError());
    }
    else
    {
        return ModifyLoginConfigOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyLoginConfigAsync(const ModifyLoginConfigRequest& request, const ModifyLoginConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLoginConfigRequest&;
    using Resp = ModifyLoginConfigResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLoginConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyLoginConfigOutcomeCallable TcbClient::ModifyLoginConfigCallable(const ModifyLoginConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLoginConfigOutcome>>();
    ModifyLoginConfigAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyLoginConfigRequest&,
        ModifyLoginConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyPGInstanceSpecOutcome TcbClient::ModifyPGInstanceSpec(const ModifyPGInstanceSpecRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyPGInstanceSpec");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyPGInstanceSpecResponse rsp = ModifyPGInstanceSpecResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyPGInstanceSpecOutcome(rsp);
        else
            return ModifyPGInstanceSpecOutcome(o.GetError());
    }
    else
    {
        return ModifyPGInstanceSpecOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyPGInstanceSpecAsync(const ModifyPGInstanceSpecRequest& request, const ModifyPGInstanceSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyPGInstanceSpecRequest&;
    using Resp = ModifyPGInstanceSpecResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyPGInstanceSpec", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyPGInstanceSpecOutcomeCallable TcbClient::ModifyPGInstanceSpecCallable(const ModifyPGInstanceSpecRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyPGInstanceSpecOutcome>>();
    ModifyPGInstanceSpecAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyPGInstanceSpecRequest&,
        ModifyPGInstanceSpecOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyPlatformEnvOutcome TcbClient::ModifyPlatformEnv(const ModifyPlatformEnvRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyPlatformEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyPlatformEnvResponse rsp = ModifyPlatformEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyPlatformEnvOutcome(rsp);
        else
            return ModifyPlatformEnvOutcome(o.GetError());
    }
    else
    {
        return ModifyPlatformEnvOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyPlatformEnvAsync(const ModifyPlatformEnvRequest& request, const ModifyPlatformEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyPlatformEnvRequest&;
    using Resp = ModifyPlatformEnvResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyPlatformEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyPlatformEnvOutcomeCallable TcbClient::ModifyPlatformEnvCallable(const ModifyPlatformEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyPlatformEnvOutcome>>();
    ModifyPlatformEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyPlatformEnvRequest&,
        ModifyPlatformEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyPlatformHTTPServiceRouteOutcome TcbClient::ModifyPlatformHTTPServiceRoute(const ModifyPlatformHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyPlatformHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyPlatformHTTPServiceRouteResponse rsp = ModifyPlatformHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyPlatformHTTPServiceRouteOutcome(rsp);
        else
            return ModifyPlatformHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return ModifyPlatformHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyPlatformHTTPServiceRouteAsync(const ModifyPlatformHTTPServiceRouteRequest& request, const ModifyPlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyPlatformHTTPServiceRouteRequest&;
    using Resp = ModifyPlatformHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyPlatformHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyPlatformHTTPServiceRouteOutcomeCallable TcbClient::ModifyPlatformHTTPServiceRouteCallable(const ModifyPlatformHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyPlatformHTTPServiceRouteOutcome>>();
    ModifyPlatformHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyPlatformHTTPServiceRouteRequest&,
        ModifyPlatformHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyProviderOutcome TcbClient::ModifyProvider(const ModifyProviderRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyProvider");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyProviderResponse rsp = ModifyProviderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyProviderOutcome(rsp);
        else
            return ModifyProviderOutcome(o.GetError());
    }
    else
    {
        return ModifyProviderOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyProviderAsync(const ModifyProviderRequest& request, const ModifyProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyProviderRequest&;
    using Resp = ModifyProviderResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyProvider", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyProviderOutcomeCallable TcbClient::ModifyProviderCallable(const ModifyProviderRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyProviderOutcome>>();
    ModifyProviderAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyProviderRequest&,
        ModifyProviderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyResourcePermissionOutcome TcbClient::ModifyResourcePermission(const ModifyResourcePermissionRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyResourcePermission");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyResourcePermissionResponse rsp = ModifyResourcePermissionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyResourcePermissionOutcome(rsp);
        else
            return ModifyResourcePermissionOutcome(o.GetError());
    }
    else
    {
        return ModifyResourcePermissionOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyResourcePermissionAsync(const ModifyResourcePermissionRequest& request, const ModifyResourcePermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyResourcePermissionRequest&;
    using Resp = ModifyResourcePermissionResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyResourcePermission", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyResourcePermissionOutcomeCallable TcbClient::ModifyResourcePermissionCallable(const ModifyResourcePermissionRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyResourcePermissionOutcome>>();
    ModifyResourcePermissionAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyResourcePermissionRequest&,
        ModifyResourcePermissionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifySafeRuleOutcome TcbClient::ModifySafeRule(const ModifySafeRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySafeRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySafeRuleResponse rsp = ModifySafeRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySafeRuleOutcome(rsp);
        else
            return ModifySafeRuleOutcome(o.GetError());
    }
    else
    {
        return ModifySafeRuleOutcome(outcome.GetError());
    }
}

void TcbClient::ModifySafeRuleAsync(const ModifySafeRuleRequest& request, const ModifySafeRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySafeRuleRequest&;
    using Resp = ModifySafeRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySafeRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifySafeRuleOutcomeCallable TcbClient::ModifySafeRuleCallable(const ModifySafeRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySafeRuleOutcome>>();
    ModifySafeRuleAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifySafeRuleRequest&,
        ModifySafeRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyStorageSourceOutcome TcbClient::ModifyStorageSource(const ModifyStorageSourceRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStorageSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStorageSourceResponse rsp = ModifyStorageSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStorageSourceOutcome(rsp);
        else
            return ModifyStorageSourceOutcome(o.GetError());
    }
    else
    {
        return ModifyStorageSourceOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyStorageSourceAsync(const ModifyStorageSourceRequest& request, const ModifyStorageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStorageSourceRequest&;
    using Resp = ModifyStorageSourceResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStorageSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyStorageSourceOutcomeCallable TcbClient::ModifyStorageSourceCallable(const ModifyStorageSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStorageSourceOutcome>>();
    ModifyStorageSourceAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyStorageSourceRequest&,
        ModifyStorageSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ModifyUserOutcome TcbClient::ModifyUser(const ModifyUserRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyUser");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyUserResponse rsp = ModifyUserResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyUserOutcome(rsp);
        else
            return ModifyUserOutcome(o.GetError());
    }
    else
    {
        return ModifyUserOutcome(outcome.GetError());
    }
}

void TcbClient::ModifyUserAsync(const ModifyUserRequest& request, const ModifyUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyUserRequest&;
    using Resp = ModifyUserResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyUser", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ModifyUserOutcomeCallable TcbClient::ModifyUserCallable(const ModifyUserRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyUserOutcome>>();
    ModifyUserAsync(
    request,
    [prom](
        const TcbClient*,
        const ModifyUserRequest&,
        ModifyUserOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::PreviewPGUserMigrationsOutcome TcbClient::PreviewPGUserMigrations(const PreviewPGUserMigrationsRequest &request)
{
    auto outcome = MakeRequest(request, "PreviewPGUserMigrations");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        PreviewPGUserMigrationsResponse rsp = PreviewPGUserMigrationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return PreviewPGUserMigrationsOutcome(rsp);
        else
            return PreviewPGUserMigrationsOutcome(o.GetError());
    }
    else
    {
        return PreviewPGUserMigrationsOutcome(outcome.GetError());
    }
}

void TcbClient::PreviewPGUserMigrationsAsync(const PreviewPGUserMigrationsRequest& request, const PreviewPGUserMigrationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const PreviewPGUserMigrationsRequest&;
    using Resp = PreviewPGUserMigrationsResponse;

    DoRequestAsync<Req, Resp>(
        "PreviewPGUserMigrations", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::PreviewPGUserMigrationsOutcomeCallable TcbClient::PreviewPGUserMigrationsCallable(const PreviewPGUserMigrationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<PreviewPGUserMigrationsOutcome>>();
    PreviewPGUserMigrationsAsync(
    request,
    [prom](
        const TcbClient*,
        const PreviewPGUserMigrationsRequest&,
        PreviewPGUserMigrationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::PurgeHTTPServiceCacheOutcome TcbClient::PurgeHTTPServiceCache(const PurgeHTTPServiceCacheRequest &request)
{
    auto outcome = MakeRequest(request, "PurgeHTTPServiceCache");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        PurgeHTTPServiceCacheResponse rsp = PurgeHTTPServiceCacheResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return PurgeHTTPServiceCacheOutcome(rsp);
        else
            return PurgeHTTPServiceCacheOutcome(o.GetError());
    }
    else
    {
        return PurgeHTTPServiceCacheOutcome(outcome.GetError());
    }
}

void TcbClient::PurgeHTTPServiceCacheAsync(const PurgeHTTPServiceCacheRequest& request, const PurgeHTTPServiceCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const PurgeHTTPServiceCacheRequest&;
    using Resp = PurgeHTTPServiceCacheResponse;

    DoRequestAsync<Req, Resp>(
        "PurgeHTTPServiceCache", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::PurgeHTTPServiceCacheOutcomeCallable TcbClient::PurgeHTTPServiceCacheCallable(const PurgeHTTPServiceCacheRequest &request)
{
    const auto prom = std::make_shared<std::promise<PurgeHTTPServiceCacheOutcome>>();
    PurgeHTTPServiceCacheAsync(
    request,
    [prom](
        const TcbClient*,
        const PurgeHTTPServiceCacheRequest&,
        PurgeHTTPServiceCacheOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::PurgePlatformHTTPServiceCacheOutcome TcbClient::PurgePlatformHTTPServiceCache(const PurgePlatformHTTPServiceCacheRequest &request)
{
    auto outcome = MakeRequest(request, "PurgePlatformHTTPServiceCache");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        PurgePlatformHTTPServiceCacheResponse rsp = PurgePlatformHTTPServiceCacheResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return PurgePlatformHTTPServiceCacheOutcome(rsp);
        else
            return PurgePlatformHTTPServiceCacheOutcome(o.GetError());
    }
    else
    {
        return PurgePlatformHTTPServiceCacheOutcome(outcome.GetError());
    }
}

void TcbClient::PurgePlatformHTTPServiceCacheAsync(const PurgePlatformHTTPServiceCacheRequest& request, const PurgePlatformHTTPServiceCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const PurgePlatformHTTPServiceCacheRequest&;
    using Resp = PurgePlatformHTTPServiceCacheResponse;

    DoRequestAsync<Req, Resp>(
        "PurgePlatformHTTPServiceCache", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::PurgePlatformHTTPServiceCacheOutcomeCallable TcbClient::PurgePlatformHTTPServiceCacheCallable(const PurgePlatformHTTPServiceCacheRequest &request)
{
    const auto prom = std::make_shared<std::promise<PurgePlatformHTTPServiceCacheOutcome>>();
    PurgePlatformHTTPServiceCacheAsync(
    request,
    [prom](
        const TcbClient*,
        const PurgePlatformHTTPServiceCacheRequest&,
        PurgePlatformHTTPServiceCacheOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::PushPGUserMigrationsOutcome TcbClient::PushPGUserMigrations(const PushPGUserMigrationsRequest &request)
{
    auto outcome = MakeRequest(request, "PushPGUserMigrations");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        PushPGUserMigrationsResponse rsp = PushPGUserMigrationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return PushPGUserMigrationsOutcome(rsp);
        else
            return PushPGUserMigrationsOutcome(o.GetError());
    }
    else
    {
        return PushPGUserMigrationsOutcome(outcome.GetError());
    }
}

void TcbClient::PushPGUserMigrationsAsync(const PushPGUserMigrationsRequest& request, const PushPGUserMigrationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const PushPGUserMigrationsRequest&;
    using Resp = PushPGUserMigrationsResponse;

    DoRequestAsync<Req, Resp>(
        "PushPGUserMigrations", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::PushPGUserMigrationsOutcomeCallable TcbClient::PushPGUserMigrationsCallable(const PushPGUserMigrationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<PushPGUserMigrationsOutcome>>();
    PushPGUserMigrationsAsync(
    request,
    [prom](
        const TcbClient*,
        const PushPGUserMigrationsRequest&,
        PushPGUserMigrationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ReleaseEnvOutcome TcbClient::ReleaseEnv(const ReleaseEnvRequest &request)
{
    auto outcome = MakeRequest(request, "ReleaseEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ReleaseEnvResponse rsp = ReleaseEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ReleaseEnvOutcome(rsp);
        else
            return ReleaseEnvOutcome(o.GetError());
    }
    else
    {
        return ReleaseEnvOutcome(outcome.GetError());
    }
}

void TcbClient::ReleaseEnvAsync(const ReleaseEnvRequest& request, const ReleaseEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ReleaseEnvRequest&;
    using Resp = ReleaseEnvResponse;

    DoRequestAsync<Req, Resp>(
        "ReleaseEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ReleaseEnvOutcomeCallable TcbClient::ReleaseEnvCallable(const ReleaseEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<ReleaseEnvOutcome>>();
    ReleaseEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const ReleaseEnvRequest&,
        ReleaseEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::RenewEnvOutcome TcbClient::RenewEnv(const RenewEnvRequest &request)
{
    auto outcome = MakeRequest(request, "RenewEnv");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RenewEnvResponse rsp = RenewEnvResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RenewEnvOutcome(rsp);
        else
            return RenewEnvOutcome(o.GetError());
    }
    else
    {
        return RenewEnvOutcome(outcome.GetError());
    }
}

void TcbClient::RenewEnvAsync(const RenewEnvRequest& request, const RenewEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RenewEnvRequest&;
    using Resp = RenewEnvResponse;

    DoRequestAsync<Req, Resp>(
        "RenewEnv", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::RenewEnvOutcomeCallable TcbClient::RenewEnvCallable(const RenewEnvRequest &request)
{
    const auto prom = std::make_shared<std::promise<RenewEnvOutcome>>();
    RenewEnvAsync(
    request,
    [prom](
        const TcbClient*,
        const RenewEnvRequest&,
        RenewEnvOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::RepairPGUserMigrationHistoryOutcome TcbClient::RepairPGUserMigrationHistory(const RepairPGUserMigrationHistoryRequest &request)
{
    auto outcome = MakeRequest(request, "RepairPGUserMigrationHistory");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RepairPGUserMigrationHistoryResponse rsp = RepairPGUserMigrationHistoryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RepairPGUserMigrationHistoryOutcome(rsp);
        else
            return RepairPGUserMigrationHistoryOutcome(o.GetError());
    }
    else
    {
        return RepairPGUserMigrationHistoryOutcome(outcome.GetError());
    }
}

void TcbClient::RepairPGUserMigrationHistoryAsync(const RepairPGUserMigrationHistoryRequest& request, const RepairPGUserMigrationHistoryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RepairPGUserMigrationHistoryRequest&;
    using Resp = RepairPGUserMigrationHistoryResponse;

    DoRequestAsync<Req, Resp>(
        "RepairPGUserMigrationHistory", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::RepairPGUserMigrationHistoryOutcomeCallable TcbClient::RepairPGUserMigrationHistoryCallable(const RepairPGUserMigrationHistoryRequest &request)
{
    const auto prom = std::make_shared<std::promise<RepairPGUserMigrationHistoryOutcome>>();
    RepairPGUserMigrationHistoryAsync(
    request,
    [prom](
        const TcbClient*,
        const RepairPGUserMigrationHistoryRequest&,
        RepairPGUserMigrationHistoryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::ResetPGAccountPasswordOutcome TcbClient::ResetPGAccountPassword(const ResetPGAccountPasswordRequest &request)
{
    auto outcome = MakeRequest(request, "ResetPGAccountPassword");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ResetPGAccountPasswordResponse rsp = ResetPGAccountPasswordResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ResetPGAccountPasswordOutcome(rsp);
        else
            return ResetPGAccountPasswordOutcome(o.GetError());
    }
    else
    {
        return ResetPGAccountPasswordOutcome(outcome.GetError());
    }
}

void TcbClient::ResetPGAccountPasswordAsync(const ResetPGAccountPasswordRequest& request, const ResetPGAccountPasswordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ResetPGAccountPasswordRequest&;
    using Resp = ResetPGAccountPasswordResponse;

    DoRequestAsync<Req, Resp>(
        "ResetPGAccountPassword", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::ResetPGAccountPasswordOutcomeCallable TcbClient::ResetPGAccountPasswordCallable(const ResetPGAccountPasswordRequest &request)
{
    const auto prom = std::make_shared<std::promise<ResetPGAccountPasswordOutcome>>();
    ResetPGAccountPasswordAsync(
    request,
    [prom](
        const TcbClient*,
        const ResetPGAccountPasswordRequest&,
        ResetPGAccountPasswordOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::RunCommandsOutcome TcbClient::RunCommands(const RunCommandsRequest &request)
{
    auto outcome = MakeRequest(request, "RunCommands");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RunCommandsResponse rsp = RunCommandsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RunCommandsOutcome(rsp);
        else
            return RunCommandsOutcome(o.GetError());
    }
    else
    {
        return RunCommandsOutcome(outcome.GetError());
    }
}

void TcbClient::RunCommandsAsync(const RunCommandsRequest& request, const RunCommandsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RunCommandsRequest&;
    using Resp = RunCommandsResponse;

    DoRequestAsync<Req, Resp>(
        "RunCommands", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::RunCommandsOutcomeCallable TcbClient::RunCommandsCallable(const RunCommandsRequest &request)
{
    const auto prom = std::make_shared<std::promise<RunCommandsOutcome>>();
    RunCommandsAsync(
    request,
    [prom](
        const TcbClient*,
        const RunCommandsRequest&,
        RunCommandsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::RunSqlOutcome TcbClient::RunSql(const RunSqlRequest &request)
{
    auto outcome = MakeRequest(request, "RunSql");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RunSqlResponse rsp = RunSqlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RunSqlOutcome(rsp);
        else
            return RunSqlOutcome(o.GetError());
    }
    else
    {
        return RunSqlOutcome(outcome.GetError());
    }
}

void TcbClient::RunSqlAsync(const RunSqlRequest& request, const RunSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RunSqlRequest&;
    using Resp = RunSqlResponse;

    DoRequestAsync<Req, Resp>(
        "RunSql", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::RunSqlOutcomeCallable TcbClient::RunSqlCallable(const RunSqlRequest &request)
{
    const auto prom = std::make_shared<std::promise<RunSqlOutcome>>();
    RunSqlAsync(
    request,
    [prom](
        const TcbClient*,
        const RunSqlRequest&,
        RunSqlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::SearchClsLogOutcome TcbClient::SearchClsLog(const SearchClsLogRequest &request)
{
    auto outcome = MakeRequest(request, "SearchClsLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SearchClsLogResponse rsp = SearchClsLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SearchClsLogOutcome(rsp);
        else
            return SearchClsLogOutcome(o.GetError());
    }
    else
    {
        return SearchClsLogOutcome(outcome.GetError());
    }
}

void TcbClient::SearchClsLogAsync(const SearchClsLogRequest& request, const SearchClsLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SearchClsLogRequest&;
    using Resp = SearchClsLogResponse;

    DoRequestAsync<Req, Resp>(
        "SearchClsLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::SearchClsLogOutcomeCallable TcbClient::SearchClsLogCallable(const SearchClsLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<SearchClsLogOutcome>>();
    SearchClsLogAsync(
    request,
    [prom](
        const TcbClient*,
        const SearchClsLogRequest&,
        SearchClsLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::UnbindStorageSourceOutcome TcbClient::UnbindStorageSource(const UnbindStorageSourceRequest &request)
{
    auto outcome = MakeRequest(request, "UnbindStorageSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UnbindStorageSourceResponse rsp = UnbindStorageSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UnbindStorageSourceOutcome(rsp);
        else
            return UnbindStorageSourceOutcome(o.GetError());
    }
    else
    {
        return UnbindStorageSourceOutcome(outcome.GetError());
    }
}

void TcbClient::UnbindStorageSourceAsync(const UnbindStorageSourceRequest& request, const UnbindStorageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UnbindStorageSourceRequest&;
    using Resp = UnbindStorageSourceResponse;

    DoRequestAsync<Req, Resp>(
        "UnbindStorageSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::UnbindStorageSourceOutcomeCallable TcbClient::UnbindStorageSourceCallable(const UnbindStorageSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<UnbindStorageSourceOutcome>>();
    UnbindStorageSourceAsync(
    request,
    [prom](
        const TcbClient*,
        const UnbindStorageSourceRequest&,
        UnbindStorageSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::UpdateAIModelOutcome TcbClient::UpdateAIModel(const UpdateAIModelRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateAIModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateAIModelResponse rsp = UpdateAIModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateAIModelOutcome(rsp);
        else
            return UpdateAIModelOutcome(o.GetError());
    }
    else
    {
        return UpdateAIModelOutcome(outcome.GetError());
    }
}

void TcbClient::UpdateAIModelAsync(const UpdateAIModelRequest& request, const UpdateAIModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateAIModelRequest&;
    using Resp = UpdateAIModelResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateAIModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::UpdateAIModelOutcomeCallable TcbClient::UpdateAIModelCallable(const UpdateAIModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateAIModelOutcome>>();
    UpdateAIModelAsync(
    request,
    [prom](
        const TcbClient*,
        const UpdateAIModelRequest&,
        UpdateAIModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::UpdateFunctionCodeOutcome TcbClient::UpdateFunctionCode(const UpdateFunctionCodeRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateFunctionCode");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateFunctionCodeResponse rsp = UpdateFunctionCodeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateFunctionCodeOutcome(rsp);
        else
            return UpdateFunctionCodeOutcome(o.GetError());
    }
    else
    {
        return UpdateFunctionCodeOutcome(outcome.GetError());
    }
}

void TcbClient::UpdateFunctionCodeAsync(const UpdateFunctionCodeRequest& request, const UpdateFunctionCodeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateFunctionCodeRequest&;
    using Resp = UpdateFunctionCodeResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateFunctionCode", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::UpdateFunctionCodeOutcomeCallable TcbClient::UpdateFunctionCodeCallable(const UpdateFunctionCodeRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateFunctionCodeOutcome>>();
    UpdateFunctionCodeAsync(
    request,
    [prom](
        const TcbClient*,
        const UpdateFunctionCodeRequest&,
        UpdateFunctionCodeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::UpdateFunctionConfigurationOutcome TcbClient::UpdateFunctionConfiguration(const UpdateFunctionConfigurationRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateFunctionConfiguration");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateFunctionConfigurationResponse rsp = UpdateFunctionConfigurationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateFunctionConfigurationOutcome(rsp);
        else
            return UpdateFunctionConfigurationOutcome(o.GetError());
    }
    else
    {
        return UpdateFunctionConfigurationOutcome(outcome.GetError());
    }
}

void TcbClient::UpdateFunctionConfigurationAsync(const UpdateFunctionConfigurationRequest& request, const UpdateFunctionConfigurationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateFunctionConfigurationRequest&;
    using Resp = UpdateFunctionConfigurationResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateFunctionConfiguration", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::UpdateFunctionConfigurationOutcomeCallable TcbClient::UpdateFunctionConfigurationCallable(const UpdateFunctionConfigurationRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateFunctionConfigurationOutcome>>();
    UpdateFunctionConfigurationAsync(
    request,
    [prom](
        const TcbClient*,
        const UpdateFunctionConfigurationRequest&,
        UpdateFunctionConfigurationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::UpdateTableOutcome TcbClient::UpdateTable(const UpdateTableRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateTable");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateTableResponse rsp = UpdateTableResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateTableOutcome(rsp);
        else
            return UpdateTableOutcome(o.GetError());
    }
    else
    {
        return UpdateTableOutcome(outcome.GetError());
    }
}

void TcbClient::UpdateTableAsync(const UpdateTableRequest& request, const UpdateTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateTableRequest&;
    using Resp = UpdateTableResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateTable", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::UpdateTableOutcomeCallable TcbClient::UpdateTableCallable(const UpdateTableRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateTableOutcome>>();
    UpdateTableAsync(
    request,
    [prom](
        const TcbClient*,
        const UpdateTableRequest&,
        UpdateTableOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::UpgradePGInstanceToDedicatedOutcome TcbClient::UpgradePGInstanceToDedicated(const UpgradePGInstanceToDedicatedRequest &request)
{
    auto outcome = MakeRequest(request, "UpgradePGInstanceToDedicated");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpgradePGInstanceToDedicatedResponse rsp = UpgradePGInstanceToDedicatedResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpgradePGInstanceToDedicatedOutcome(rsp);
        else
            return UpgradePGInstanceToDedicatedOutcome(o.GetError());
    }
    else
    {
        return UpgradePGInstanceToDedicatedOutcome(outcome.GetError());
    }
}

void TcbClient::UpgradePGInstanceToDedicatedAsync(const UpgradePGInstanceToDedicatedRequest& request, const UpgradePGInstanceToDedicatedAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpgradePGInstanceToDedicatedRequest&;
    using Resp = UpgradePGInstanceToDedicatedResponse;

    DoRequestAsync<Req, Resp>(
        "UpgradePGInstanceToDedicated", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::UpgradePGInstanceToDedicatedOutcomeCallable TcbClient::UpgradePGInstanceToDedicatedCallable(const UpgradePGInstanceToDedicatedRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpgradePGInstanceToDedicatedOutcome>>();
    UpgradePGInstanceToDedicatedAsync(
    request,
    [prom](
        const TcbClient*,
        const UpgradePGInstanceToDedicatedRequest&,
        UpgradePGInstanceToDedicatedOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::VerifyHTTPServiceRouteOutcome TcbClient::VerifyHTTPServiceRoute(const VerifyHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "VerifyHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        VerifyHTTPServiceRouteResponse rsp = VerifyHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return VerifyHTTPServiceRouteOutcome(rsp);
        else
            return VerifyHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return VerifyHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::VerifyHTTPServiceRouteAsync(const VerifyHTTPServiceRouteRequest& request, const VerifyHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const VerifyHTTPServiceRouteRequest&;
    using Resp = VerifyHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "VerifyHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::VerifyHTTPServiceRouteOutcomeCallable TcbClient::VerifyHTTPServiceRouteCallable(const VerifyHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<VerifyHTTPServiceRouteOutcome>>();
    VerifyHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const VerifyHTTPServiceRouteRequest&,
        VerifyHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TcbClient::VerifyPlatformHTTPServiceRouteOutcome TcbClient::VerifyPlatformHTTPServiceRoute(const VerifyPlatformHTTPServiceRouteRequest &request)
{
    auto outcome = MakeRequest(request, "VerifyPlatformHTTPServiceRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        VerifyPlatformHTTPServiceRouteResponse rsp = VerifyPlatformHTTPServiceRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return VerifyPlatformHTTPServiceRouteOutcome(rsp);
        else
            return VerifyPlatformHTTPServiceRouteOutcome(o.GetError());
    }
    else
    {
        return VerifyPlatformHTTPServiceRouteOutcome(outcome.GetError());
    }
}

void TcbClient::VerifyPlatformHTTPServiceRouteAsync(const VerifyPlatformHTTPServiceRouteRequest& request, const VerifyPlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const VerifyPlatformHTTPServiceRouteRequest&;
    using Resp = VerifyPlatformHTTPServiceRouteResponse;

    DoRequestAsync<Req, Resp>(
        "VerifyPlatformHTTPServiceRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TcbClient::VerifyPlatformHTTPServiceRouteOutcomeCallable TcbClient::VerifyPlatformHTTPServiceRouteCallable(const VerifyPlatformHTTPServiceRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<VerifyPlatformHTTPServiceRouteOutcome>>();
    VerifyPlatformHTTPServiceRouteAsync(
    request,
    [prom](
        const TcbClient*,
        const VerifyPlatformHTTPServiceRouteRequest&,
        VerifyPlatformHTTPServiceRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

